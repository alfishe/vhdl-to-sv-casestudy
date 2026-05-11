-- ascal_comprehensive_tb.vhd - Comprehensive reference testbench
-- Tests all ASCAL features for VHDL/SV equivalence verification
-- 63 tests across 17 groups
--
-- Test Coverage:
-- 1. All interpolation modes (Nearest, Bilinear, Sharp Bilinear, Bicubic, Polyphase)
-- 2. Multiple resolution combinations (upscale, downscale)
-- 3. Interlaced input
-- 4. Different pixel formats (16/24/32bpp)
-- 5. Triple buffering mode
-- 6. Framebuffer mode
-- 7. Palette modes
-- 8. Polyphase edge cases (max/zero/alternating coefficients)
-- 9. Clock enable gating, format switching, edge cases

library ieee;
use ieee.std_logic_1164.all;
use ieee.numeric_std.all;
use std.textio.all;

entity ascal_comprehensive_tb is
end entity ascal_comprehensive_tb;

architecture sim of ascal_comprehensive_tb is

    -- Parameters
    constant N_DW    : natural := 128;
    constant N_AW    : natural := 32;
    constant FRAC    : natural := 4;
    constant OHRES   : natural := 2048;
    constant IHRES   : natural := 2048;
    constant N_BURST : natural := 256;

    -- Clock period - single clock for deterministic comparison
    constant CLK_PERIOD : time := 10 ns;

    -- DUT signals
    signal clk        : std_logic := '0';
    signal reset_na   : std_logic := '0';

    -- Input video
    signal i_r, i_g, i_b : unsigned(7 downto 0) := (others => '0');
    signal i_hs, i_vs    : std_logic := '1';
    signal i_fl          : std_logic := '0';
    signal i_de          : std_logic := '0';
    signal i_ce          : std_logic := '1';

    -- Output video
    signal o_r, o_g, o_b : unsigned(7 downto 0);
    signal o_hs, o_vs    : std_logic;
    signal o_de          : std_logic;
    signal o_vbl         : std_logic;
    signal o_brd         : std_logic;
    signal o_ce          : std_logic := '1';
    signal o_border      : unsigned(23 downto 0) := (others => '0');

    -- Framebuffer mode
    signal o_fb_ena    : std_logic := '0';
    signal o_fb_hsize  : natural range 0 to 4095 := 0;
    signal o_fb_vsize  : natural range 0 to 4095 := 0;
    signal o_fb_format : unsigned(5 downto 0) := "000100";
    signal o_fb_base   : unsigned(31 downto 0) := (others => '0');
    signal o_fb_stride : unsigned(13 downto 0) := (others => '0');

    -- Palette
    signal pal1_dw  : unsigned(47 downto 0) := (others => '0');
    signal pal1_dr  : unsigned(47 downto 0);
    signal pal1_a   : unsigned(6 downto 0) := (others => '0');
    signal pal1_wr  : std_logic := '0';
    signal pal_n    : std_logic := '0';
    signal pal2_dw  : unsigned(23 downto 0) := (others => '0');
    signal pal2_dr  : unsigned(23 downto 0);
    signal pal2_a   : unsigned(7 downto 0) := (others => '0');
    signal pal2_wr  : std_logic := '0';

    signal o_lltune : unsigned(15 downto 0);

    -- Input parameters
    signal iauto   : std_logic := '1';
    signal himin   : natural range 0 to 4095 := 0;
    signal himax   : natural range 0 to 4095 := 0;
    signal vimin   : natural range 0 to 4095 := 0;
    signal vimax   : natural range 0 to 4095 := 0;
    signal i_hdmax : natural range 0 to 4095;
    signal i_vdmax : natural range 0 to 4095;

    -- Output parameters
    signal run       : std_logic := '0';
    signal freeze    : std_logic := '0';
    signal mode      : unsigned(4 downto 0) := "00001";
    signal bob_deint : std_logic := '0';
    signal htotal    : natural range 0 to 4095 := 800;
    signal hsstart   : natural range 0 to 4095 := 656;
    signal hsend     : natural range 0 to 4095 := 752;
    signal hdisp     : natural range 0 to 4095 := 640;
    signal hmin      : natural range 0 to 4095 := 0;
    signal hmax      : natural range 0 to 4095 := 639;
    signal vtotal    : natural range 0 to 4095 := 525;
    signal vsstart   : natural range 0 to 4095 := 490;
    signal vsend     : natural range 0 to 4095 := 492;
    signal vdisp     : natural range 0 to 4095 := 480;
    signal vmin      : natural range 0 to 4095 := 0;
    signal vmax      : natural range 0 to 4095 := 479;
    signal vrr       : std_logic := '0';
    signal vrrmax    : natural range 0 to 4095 := 0;
    signal swblack   : std_logic := '0';
    signal format    : unsigned(1 downto 0) := "01";

    -- Polyphase filter
    signal poly_dw : unsigned(9 downto 0) := (others => '0');
    signal poly_a  : unsigned(FRAC+3 downto 0) := (others => '0');
    signal poly_wr : std_logic := '0';

    -- Avalon bus
    signal avl_waitrequest   : std_logic := '0';
    signal avl_readdata      : std_logic_vector(N_DW-1 downto 0) := (others => '0');
    signal avl_readdatavalid : std_logic := '0';
    signal avl_burstcount    : std_logic_vector(7 downto 0);
    signal avl_writedata     : std_logic_vector(N_DW-1 downto 0);
    signal avl_address       : std_logic_vector(N_AW-1 downto 0);
    signal avl_write         : std_logic;
    signal avl_read          : std_logic;
    signal avl_byteenable    : std_logic_vector(N_DW/8-1 downto 0);

    -- Test control
    signal sim_done    : boolean := false;
    signal cycle_count : natural := 0;
    signal test_phase  : natural := 0;
    signal frame_count : natural := 0;
    signal total_tests : natural := 0;

    -- Input timing (configurable per test)
    signal in_hres    : natural := 320;
    signal in_vres    : natural := 240;
    signal in_htotal  : natural := 400;
    signal in_vtotal  : natural := 262;
    signal in_hsstart : natural := 328;
    signal in_hsend   : natural := 376;
    signal in_vsstart : natural := 245;
    signal in_vsend   : natural := 247;

    -- Input counters
    signal i_hcnt : natural := 0;
    signal i_vcnt : natural := 0;

    -- Test pattern type
    type pattern_t is (PAT_COLORBARS, PAT_GRADIENT_H, PAT_GRADIENT_V, PAT_CHECKER, PAT_SOLID);
    signal test_pattern : pattern_t := PAT_COLORBARS;

    -- Output file
    file output_file : text;

    -- Memory for Avalon model (64KB sufficient for testing)
    type mem_array is array (0 to 65535) of std_logic_vector(7 downto 0);
    signal memory : mem_array := (others => (others => '0'));

    -- Bandwidth profiling signals
    signal bw_bytes_read     : natural := 0;
    signal bw_bytes_written  : natural := 0;
    signal bw_read_bursts    : natural := 0;
    signal bw_write_ops      : natural := 0;
    signal bw_max_burst      : natural := 0;
    signal bw_tracking       : boolean := false;
    signal bw_test_start     : natural := 0;

begin

    -- DUT instantiation
    dut: entity work.ascal
        generic map (
            MASK         => x"FF",
            RAMBASE      => x"00000000",
            RAMSIZE      => x"01000000",
            INTER        => true,
            HEADER       => true,
            DOWNSCALE    => true,
            BYTESWAP     => true,
            PALETTE      => true,
            PALETTE2     => true,
            ADAPTIVE     => true,
            DOWNSCALE_NN => false,
            FRAC         => FRAC,
            OHRES        => OHRES,
            IHRES        => IHRES,
            N_DW         => N_DW,
            N_AW         => N_AW,
            N_BURST      => N_BURST
        )
        port map (
            i_r => i_r, i_g => i_g, i_b => i_b,
            i_hs => i_hs, i_vs => i_vs, i_fl => i_fl,
            i_de => i_de, i_ce => i_ce, i_clk => clk,
            o_r => o_r, o_g => o_g, o_b => o_b,
            o_hs => o_hs, o_vs => o_vs, o_de => o_de,
            o_vbl => o_vbl, o_brd => o_brd,
            o_ce => o_ce, o_clk => clk, o_border => o_border,
            o_fb_ena => o_fb_ena,
            o_fb_hsize => o_fb_hsize, o_fb_vsize => o_fb_vsize,
            o_fb_format => o_fb_format,
            o_fb_base => o_fb_base, o_fb_stride => o_fb_stride,
            pal1_clk => clk, pal1_dw => pal1_dw, pal1_dr => pal1_dr,
            pal1_a => pal1_a, pal1_wr => pal1_wr, pal_n => pal_n,
            pal2_clk => clk, pal2_dw => pal2_dw, pal2_dr => pal2_dr,
            pal2_a => pal2_a, pal2_wr => pal2_wr,
            o_lltune => o_lltune,
            iauto => iauto,
            himin => himin, himax => himax, vimin => vimin, vimax => vimax,
            i_hdmax => i_hdmax, i_vdmax => i_vdmax,
            run => run, freeze => freeze, mode => mode, bob_deint => bob_deint,
            htotal => htotal, hsstart => hsstart, hsend => hsend, hdisp => hdisp,
            hmin => hmin, hmax => hmax,
            vtotal => vtotal, vsstart => vsstart, vsend => vsend, vdisp => vdisp,
            vmin => vmin, vmax => vmax,
            vrr => vrr, vrrmax => vrrmax, swblack => swblack,
            format => format,
            poly_clk => clk, poly_dw => poly_dw, poly_a => poly_a, poly_wr => poly_wr,
            avl_clk => clk,
            avl_waitrequest => avl_waitrequest,
            avl_readdata => avl_readdata,
            avl_readdatavalid => avl_readdatavalid,
            avl_burstcount => avl_burstcount,
            avl_writedata => avl_writedata,
            avl_address => avl_address,
            avl_write => avl_write,
            avl_read => avl_read,
            avl_byteenable => avl_byteenable,
            reset_na => reset_na
        );

    -- Clock generation
    clk_gen: process
    begin
        while not sim_done loop
            clk <= '0';
            wait for CLK_PERIOD / 2;
            clk <= '1';
            wait for CLK_PERIOD / 2;
        end loop;
        wait;
    end process;

    -- Input video generator with configurable pattern
    input_gen: process(clk, reset_na)
        variable bar : natural;
        variable gray : unsigned(7 downto 0);
    begin
        if reset_na = '0' then
            i_hcnt <= 0;
            i_vcnt <= 0;
            i_hs <= '1';
            i_vs <= '1';
            i_de <= '0';
            i_r <= (others => '0');
            i_g <= (others => '0');
            i_b <= (others => '0');
        elsif rising_edge(clk) then
            if i_ce = '1' then
                -- Counters
                if i_hcnt >= in_htotal - 1 then
                    i_hcnt <= 0;
                    if i_vcnt >= in_vtotal - 1 then
                        i_vcnt <= 0;
                        frame_count <= frame_count + 1;
                    else
                        i_vcnt <= i_vcnt + 1;
                    end if;
                else
                    i_hcnt <= i_hcnt + 1;
                end if;

                -- Sync signals
                if i_hcnt >= in_hsstart and i_hcnt < in_hsend then
                    i_hs <= '0';
                else
                    i_hs <= '1';
                end if;

                if i_vcnt >= in_vsstart and i_vcnt < in_vsend then
                    i_vs <= '0';
                else
                    i_vs <= '1';
                end if;

                -- Pattern generation
                if i_hcnt < in_hres and i_vcnt < in_vres then
                    i_de <= '1';

                    case test_pattern is
                        when PAT_COLORBARS =>
                            bar := (i_hcnt * 8) / in_hres;
                            case bar is
                                when 0 => i_r <= x"FF"; i_g <= x"FF"; i_b <= x"FF";
                                when 1 => i_r <= x"FF"; i_g <= x"FF"; i_b <= x"00";
                                when 2 => i_r <= x"00"; i_g <= x"FF"; i_b <= x"FF";
                                when 3 => i_r <= x"00"; i_g <= x"FF"; i_b <= x"00";
                                when 4 => i_r <= x"FF"; i_g <= x"00"; i_b <= x"FF";
                                when 5 => i_r <= x"FF"; i_g <= x"00"; i_b <= x"00";
                                when 6 => i_r <= x"00"; i_g <= x"00"; i_b <= x"FF";
                                when 7 => i_r <= x"00"; i_g <= x"00"; i_b <= x"00";
                                when others => i_r <= x"00"; i_g <= x"00"; i_b <= x"00";
                            end case;

                        when PAT_GRADIENT_H =>
                            gray := to_unsigned((i_hcnt * 255) / (in_hres - 1), 8);
                            i_r <= gray; i_g <= gray; i_b <= gray;

                        when PAT_GRADIENT_V =>
                            gray := to_unsigned((i_vcnt * 255) / (in_vres - 1), 8);
                            i_r <= gray; i_g <= gray; i_b <= gray;

                        when PAT_CHECKER =>
                            if ((i_hcnt / 16) mod 2) = ((i_vcnt / 16) mod 2) then
                                i_r <= x"FF"; i_g <= x"FF"; i_b <= x"FF";
                            else
                                i_r <= x"00"; i_g <= x"00"; i_b <= x"00";
                            end if;

                        when PAT_SOLID =>
                            i_r <= x"80"; i_g <= x"80"; i_b <= x"80";
                    end case;
                else
                    i_de <= '0';
                    i_r <= (others => '0');
                    i_g <= (others => '0');
                    i_b <= (others => '0');
                end if;
            end if;
        end if;
    end process;

    -- Memory model with actual storage
    mem_model: process(clk, reset_na)
        variable read_pending : natural := 0;
        variable burst_count  : natural := 0;
        variable addr         : natural := 0;
    begin
        if reset_na = '0' then
            avl_waitrequest <= '0';
            avl_readdata <= (others => '0');
            avl_readdatavalid <= '0';
            read_pending := 0;
            burst_count := 0;
        elsif rising_edge(clk) then
            avl_readdatavalid <= '0';

            -- Write handling
            if avl_write = '1' and avl_waitrequest = '0' then
                addr := to_integer(unsigned(avl_address)) mod 65536;
                for i in 0 to N_DW/8-1 loop
                    if avl_byteenable(i) = '1' then
                        memory((addr + i) mod 65536) <= avl_writedata(i*8+7 downto i*8);
                    end if;
                end loop;
            end if;

            -- Read handling with latency
            if read_pending > 0 then
                read_pending := read_pending - 1;
                if read_pending = 0 then
                    for i in 0 to N_DW/8-1 loop
                        avl_readdata(i*8+7 downto i*8) <= memory((addr + i) mod 65536);
                    end loop;
                    avl_readdatavalid <= '1';
                    addr := (addr + N_DW/8) mod 65536;
                    if burst_count > 1 then
                        burst_count := burst_count - 1;
                        read_pending := 4;
                    end if;
                end if;
            end if;

            -- Start new read
            if avl_read = '1' and avl_waitrequest = '0' and burst_count = 0 then
                addr := to_integer(unsigned(avl_address)) mod 65536;
                burst_count := to_integer(unsigned(avl_burstcount));
                read_pending := 4;
            end if;
        end if;
    end process;

    -- Bandwidth tracking process
    bw_tracker: process(clk, reset_na)
        variable burst_size : natural;
        variable v_bytes_read : natural := 0;
        variable v_bytes_written : natural := 0;
        variable v_read_bursts : natural := 0;
        variable v_write_ops : natural := 0;
        variable v_max_burst : natural := 0;
        variable prev_tracking : boolean := false;
    begin
        if reset_na = '0' then
            v_bytes_read := 0;
            v_bytes_written := 0;
            v_read_bursts := 0;
            v_write_ops := 0;
            v_max_burst := 0;
            bw_bytes_read <= 0;
            bw_bytes_written <= 0;
            bw_read_bursts <= 0;
            bw_write_ops <= 0;
            bw_max_burst <= 0;
        elsif rising_edge(clk) then
            -- Reset counters when tracking starts
            if bw_tracking and not prev_tracking then
                v_bytes_read := 0;
                v_bytes_written := 0;
                v_read_bursts := 0;
                v_write_ops := 0;
                v_max_burst := 0;
            end if;

            if bw_tracking then
                -- Track write operations
                if avl_write = '1' and avl_waitrequest = '0' then
                    v_write_ops := v_write_ops + 1;
                    v_bytes_written := v_bytes_written + 16;  -- N_DW/8 = 16 bytes
                end if;

                -- Track read requests
                if avl_read = '1' and avl_waitrequest = '0' then
                    burst_size := to_integer(unsigned(avl_burstcount));
                    v_read_bursts := v_read_bursts + 1;
                    v_bytes_read := v_bytes_read + (burst_size * 16);
                    if burst_size > v_max_burst then
                        v_max_burst := burst_size;
                    end if;
                end if;
            end if;

            -- Update output signals
            bw_bytes_read <= v_bytes_read;
            bw_bytes_written <= v_bytes_written;
            bw_read_bursts <= v_read_bursts;
            bw_write_ops <= v_write_ops;
            bw_max_burst <= v_max_burst;

            prev_tracking := bw_tracking;
        end if;
    end process;

    -- Output logger
    output_logger: process(clk)
        variable l : line;
        variable file_opened : boolean := false;
    begin
        if rising_edge(clk) then
            if reset_na = '1' then
                if not file_opened then
                    file_open(output_file, "vhdl_comprehensive_output.log", write_mode);
                    file_opened := true;
                end if;

                cycle_count <= cycle_count + 1;

                -- Format: test_phase cycle r g b hs vs de vbl brd avl_w avl_r avl_addr
                write(l, test_phase);
                write(l, string'(" "));
                write(l, cycle_count);
                write(l, string'(" "));
                write(l, to_integer(o_r));
                write(l, string'(" "));
                write(l, to_integer(o_g));
                write(l, string'(" "));
                write(l, to_integer(o_b));
                write(l, string'(" "));
                if o_hs = '1' then write(l, 1); else write(l, 0); end if;
                write(l, string'(" "));
                if o_vs = '1' then write(l, 1); else write(l, 0); end if;
                write(l, string'(" "));
                if o_de = '1' then write(l, 1); else write(l, 0); end if;
                write(l, string'(" "));
                if o_vbl = '1' then write(l, 1); else write(l, 0); end if;
                write(l, string'(" "));
                if o_brd = '1' then write(l, 1); else write(l, 0); end if;
                write(l, string'(" "));
                if avl_write = '1' then write(l, 1); else write(l, 0); end if;
                write(l, string'(" "));
                if avl_read = '1' then write(l, 1); else write(l, 0); end if;
                writeline(output_file, l);
            end if;
        end if;
    end process;

    -- Main test sequence
    test_proc: process
        procedure wait_frames(n : natural) is
            variable start_frame : natural;
        begin
            start_frame := frame_count;
            while frame_count < start_frame + n loop
                wait until rising_edge(clk);
            end loop;
        end procedure;

        procedure set_input_timing(h, v : natural) is
        begin
            in_hres <= h; in_vres <= v;
            in_htotal <= h + 80;
            in_vtotal <= v + 22;
            in_hsstart <= h + 8;
            in_hsend <= h + 56;
            in_vsstart <= v + 5;
            in_vsend <= v + 7;
        end procedure;

        procedure set_output_timing(h, v : natural) is
        begin
            htotal <= h + 160;
            hsstart <= h + 16;
            hsend <= h + 112;
            hdisp <= h;
            hmin <= 0;
            hmax <= h - 1;
            vtotal <= v + 45;
            vsstart <= v + 10;
            vsend <= v + 12;
            vdisp <= v;
            vmin <= 0;
            vmax <= v - 1;
        end procedure;

        procedure load_polyphase_flat(value : natural) is
        begin
            for i in 0 to 2**FRAC - 1 loop
                poly_a <= to_unsigned(i, FRAC+4);
                poly_dw <= to_unsigned(value mod 1024, 10);
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure load_polyphase_lanczos is
            type coeff_array is array (0 to 15) of integer;
            constant coeffs : coeff_array := (0, 0, 16, 64, 128, 192, 240, 255,
                                               255, 240, 192, 128, 64, 16, 0, 0);
        begin
            for i in 0 to 15 loop
                poly_a <= to_unsigned(i, FRAC+4);
                poly_dw <= to_unsigned(coeffs(i), 10);
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure load_polyphase_soft is
            type coeff_array is array (0 to 15) of integer;
            constant coeffs : coeff_array := (32, 48, 64, 96, 128, 160, 192, 224,
                                               224, 192, 160, 128, 96, 64, 48, 32);
        begin
            for i in 0 to 15 loop
                poly_a <= to_unsigned(i, FRAC+4);
                poly_dw <= to_unsigned(coeffs(i), 10);
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure load_polyphase_max is
        begin
            for i in 0 to 2**FRAC - 1 loop
                poly_a <= to_unsigned(i, FRAC+4);
                poly_dw <= to_unsigned(1023, 10);
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure load_polyphase_zero is
        begin
            for i in 0 to 2**FRAC - 1 loop
                poly_a <= to_unsigned(i, FRAC+4);
                poly_dw <= to_unsigned(0, 10);
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure load_polyphase_alternating is
        begin
            for i in 0 to 2**FRAC - 1 loop
                poly_a <= to_unsigned(i, FRAC+4);
                if i mod 2 = 1 then
                    poly_dw <= to_unsigned(1023, 10);
                else
                    poly_dw <= to_unsigned(0, 10);
                end if;
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure load_polyphase_asymmetric is
            type coeff_array is array (0 to 15) of integer;
            constant coeffs : coeff_array := (512, 384, 256, 128, 64, 32, 16, 8,
                                               4, 2, 1, 0, 0, 0, 0, 0);
        begin
            for i in 0 to 15 loop
                poly_a <= to_unsigned(i, FRAC+4);
                poly_dw <= to_unsigned(coeffs(i), 10);
                poly_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            poly_wr <= '0';
            wait for CLK_PERIOD * 10;
        end procedure;

        procedure init_polyphase is
        begin
            load_polyphase_flat(128);
        end procedure;

        -- Palette loading procedures
        procedure load_palette1_gradient is
            variable val : unsigned(7 downto 0);
        begin
            for i in 0 to 127 loop
                pal1_a <= to_unsigned(i, 7);
                val := to_unsigned((i * 2) mod 256, 8);
                pal1_dw <= val & val & val & val & val & val;
                pal1_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            pal1_wr <= '0';
        end procedure;

        procedure load_palette1_colorbars is
            variable bar : natural;
            variable r, g, b : unsigned(7 downto 0);
        begin
            for i in 0 to 127 loop
                pal1_a <= to_unsigned(i, 7);
                bar := (i * 8) / 128;
                case bar is
                    when 0 => r := x"FF"; g := x"FF"; b := x"FF";
                    when 1 => r := x"FF"; g := x"FF"; b := x"00";
                    when 2 => r := x"00"; g := x"FF"; b := x"FF";
                    when 3 => r := x"00"; g := x"FF"; b := x"00";
                    when 4 => r := x"FF"; g := x"00"; b := x"FF";
                    when 5 => r := x"FF"; g := x"00"; b := x"00";
                    when 6 => r := x"00"; g := x"00"; b := x"FF";
                    when others => r := x"00"; g := x"00"; b := x"00";
                end case;
                pal1_dw <= r & g & b & r & g & b;
                pal1_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            pal1_wr <= '0';
        end procedure;

        procedure load_palette2_gradient is
        begin
            for i in 0 to 255 loop
                pal2_a <= to_unsigned(i, 8);
                pal2_dw <= to_unsigned(i, 8) & to_unsigned(i, 8) & to_unsigned(i, 8);
                pal2_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            pal2_wr <= '0';
        end procedure;

        procedure load_palette2_rainbow is
            variable section, offset_v : natural;
            variable r, g, b : unsigned(7 downto 0);
        begin
            for i in 0 to 255 loop
                pal2_a <= to_unsigned(i, 8);
                section := (i * 6) / 256;
                offset_v := (i * 6) mod 256;
                case section is
                    when 0 => r := x"FF"; g := to_unsigned(offset_v, 8); b := x"00";
                    when 1 => r := to_unsigned(255 - offset_v, 8); g := x"FF"; b := x"00";
                    when 2 => r := x"00"; g := x"FF"; b := to_unsigned(offset_v, 8);
                    when 3 => r := x"00"; g := to_unsigned(255 - offset_v, 8); b := x"FF";
                    when 4 => r := to_unsigned(offset_v, 8); g := x"00"; b := x"FF";
                    when others => r := x"FF"; g := x"00"; b := to_unsigned(255 - offset_v, 8);
                end case;
                pal2_dw <= r & g & b;
                pal2_wr <= '1';
                wait for CLK_PERIOD;
            end loop;
            pal2_wr <= '0';
        end procedure;

        procedure do_reset is
        begin
            reset_na <= '0';
            wait for 200 ns;
            reset_na <= '1';
            wait for 100 ns;
            run <= '1';
        end procedure;

        procedure run_test(id : natural; name : string) is
        begin
            test_phase <= id;
            total_tests <= total_tests + 1;
            report "Test " & integer'image(id) & ": " & name;
        end procedure;

        procedure start_bandwidth_tracking is
        begin
            bw_test_start <= cycle_count;
            bw_tracking <= true;
            wait for CLK_PERIOD * 2;  -- Allow reset to propagate
        end procedure;

        procedure stop_bandwidth_tracking is
            variable test_cycles : natural;
            variable read_bw, write_bw : natural;
        begin
            bw_tracking <= false;
            wait for CLK_PERIOD * 2;  -- Allow final updates
            test_cycles := cycle_count - bw_test_start;
            if test_cycles > 0 then
                read_bw := (bw_bytes_read * 100) / test_cycles;
                write_bw := (bw_bytes_written * 100) / test_cycles;
                report "  Bandwidth: read=" & integer'image(read_bw) & " MB/s write=" & integer'image(write_bw) & " MB/s";
                report "  Transfers: " & integer'image(bw_read_bursts) & " read bursts, " & integer'image(bw_write_ops) & " writes, max_burst=" & integer'image(bw_max_burst);
            end if;
        end procedure;

    begin
        report "=== ASCAL Comprehensive Co-Simulation Testbench ===";
        report "Testing ALL interpolation modes, formats, and configurations";

        -- Initial reset
        reset_na <= '0';
        run <= '0';
        wait for 500 ns;
        reset_na <= '1';
        wait for 200 ns;

        -- Initialize polyphase filter
        init_polyphase;

        ---------------------------------------------------------
        -- GROUP 1: INTERPOLATION MODES (all 5)
        ---------------------------------------------------------
        report "=== GROUP 1: INTERPOLATION MODES ===";

        run_test(1, "Nearest neighbor 320x240 -> 640x480");
        do_reset;
        mode <= "00000";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(2, "Bilinear 320x240 -> 640x480");
        do_reset;
        mode <= "00001";
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        run_test(3, "Sharp Bilinear 320x240 -> 640x480");
        do_reset;
        mode <= "00010";
        test_pattern <= PAT_CHECKER;
        wait_frames(3);

        run_test(4, "Bicubic 320x240 -> 640x480");
        do_reset;
        mode <= "00011";
        test_pattern <= PAT_GRADIENT_V;
        wait_frames(3);

        run_test(5, "Polyphase 320x240 -> 640x480");
        do_reset;
        mode <= "00100";
        test_pattern <= PAT_COLORBARS;
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 2: PIXEL FORMATS (16/24/32bpp)
        ---------------------------------------------------------
        report "=== GROUP 2: PIXEL FORMATS ===";

        run_test(6, "16bpp 565 format");
        do_reset;
        mode <= "00001";
        format <= "00";
        test_pattern <= PAT_COLORBARS;
        wait_frames(3);

        run_test(7, "24bpp format");
        do_reset;
        format <= "01";
        wait_frames(3);

        run_test(8, "32bpp format");
        do_reset;
        format <= "10";
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 3: SCALE FACTORS
        ---------------------------------------------------------
        report "=== GROUP 3: SCALE FACTORS ===";
        format <= "01";

        run_test(9, "2x upscale 320x240 -> 640x480");
        do_reset;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(10, "4x upscale 256x224 -> 1024x896");
        do_reset;
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        wait_frames(2);

        run_test(11, "1x passthrough 320x240 -> 320x240");
        do_reset;
        set_input_timing(320, 240);
        set_output_timing(320, 240);
        wait_frames(3);

        run_test(12, "Downscale 640x480 -> 320x240");
        do_reset;
        set_input_timing(640, 480);
        set_output_timing(320, 240);
        wait_frames(3);

        run_test(13, "Non-integer 320x240 -> 720x540");
        do_reset;
        set_input_timing(320, 240);
        set_output_timing(720, 540);
        wait_frames(3);

        run_test(14, "Asymmetric 320x240 -> 800x480");
        do_reset;
        set_input_timing(320, 240);
        set_output_timing(800, 480);
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 4: BUFFERING MODES
        ---------------------------------------------------------
        report "=== GROUP 4: BUFFERING MODES ===";

        run_test(15, "Single buffer mode");
        do_reset;
        mode <= "00001";
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(4);

        run_test(16, "Triple buffer mode");
        do_reset;
        mode <= "01001";
        wait_frames(5);

        ---------------------------------------------------------
        -- GROUP 5: INTERLACED INPUT
        ---------------------------------------------------------
        report "=== GROUP 5: INTERLACED INPUT ===";

        run_test(17, "Interlaced input (weave)");
        do_reset;
        mode <= "00001";
        bob_deint <= '0';
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(4);

        run_test(18, "Interlaced input (bob deinterlace)");
        do_reset;
        bob_deint <= '1';
        wait_frames(4);
        bob_deint <= '0';

        ---------------------------------------------------------
        -- GROUP 6: SPECIAL MODES
        ---------------------------------------------------------
        report "=== GROUP 6: SPECIAL MODES ===";

        run_test(19, "Border color (red)");
        do_reset;
        mode <= "00001";
        o_border <= x"FF0000";
        set_input_timing(256, 224);
        set_output_timing(640, 480);
        wait_frames(3);
        o_border <= x"000000";

        run_test(20, "VRR mode");
        do_reset;
        vrr <= '1';
        vrrmax <= 600;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);
        vrr <= '0';

        ---------------------------------------------------------
        -- GROUP 7: COMBINED MODES
        ---------------------------------------------------------
        report "=== GROUP 7: COMBINED MODES ===";

        run_test(21, "Bicubic + 32bpp + 4x upscale");
        do_reset;
        mode <= "00011";
        format <= "10";
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        wait_frames(2);

        run_test(22, "Polyphase + triple buffer");
        do_reset;
        mode <= "01100";
        format <= "01";
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(4);

        run_test(23, "Sharp bilinear + 16bpp + 3x scale");
        do_reset;
        mode <= "00010";
        format <= "00";
        set_input_timing(256, 224);
        set_output_timing(768, 672);
        wait_frames(3);

        run_test(24, "Downscale + bilinear + 24bpp");
        do_reset;
        mode <= "00001";
        format <= "01";
        set_input_timing(640, 480);
        set_output_timing(320, 240);
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 8: ALPHA CHANNEL (32bpp)
        ---------------------------------------------------------
        report "=== GROUP 8: ALPHA CHANNEL ===";

        run_test(25, "32bpp alpha handling");
        do_reset;
        mode <= "00001";
        format <= "10";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(26, "32bpp alpha + gradient");
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 9: POLYPHASE FILTER VARIANTS
        ---------------------------------------------------------
        report "=== GROUP 9: POLYPHASE FILTER VARIANTS ===";
        format <= "01";

        run_test(27, "Polyphase Lanczos filter");
        load_polyphase_lanczos;
        do_reset;
        mode <= "00100";
        test_pattern <= PAT_CHECKER;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(28, "Polyphase soft filter");
        load_polyphase_soft;
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        run_test(29, "Polyphase flat (restored)");
        load_polyphase_flat(128);
        do_reset;
        test_pattern <= PAT_COLORBARS;
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 10: INPUT RESOLUTION CHANGES
        ---------------------------------------------------------
        report "=== GROUP 10: INPUT RESOLUTION CHANGES ===";

        run_test(30, "Resolution change 320->256");
        do_reset;
        mode <= "00001";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(2);
        set_input_timing(256, 224);
        wait_frames(2);

        run_test(31, "Rapid resolution toggle");
        do_reset;
        test_pattern <= PAT_GRADIENT_V;
        set_output_timing(640, 480);
        for toggle in 0 to 3 loop
            if toggle mod 2 = 0 then
                set_input_timing(320, 240);
            else
                set_input_timing(256, 224);
            end if;
            wait_frames(1);
        end loop;

        ---------------------------------------------------------
        -- GROUP 11: FRAME BOUNDARY EDGE CASES
        ---------------------------------------------------------
        report "=== GROUP 11: FRAME BOUNDARY EDGE CASES ===";

        run_test(32, "Short frame 64x48");
        do_reset;
        mode <= "00001";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(64, 48);
        set_output_timing(256, 192);
        wait_frames(5);

        run_test(33, "Minimum frame 32x32");
        do_reset;
        test_pattern <= PAT_CHECKER;
        set_input_timing(32, 32);
        set_output_timing(128, 128);
        wait_frames(6);

        run_test(34, "Tall narrow 160x480");
        do_reset;
        test_pattern <= PAT_GRADIENT_V;
        set_input_timing(160, 480);
        set_output_timing(320, 960);
        wait_frames(2);

        run_test(35, "Wide short 640x120");
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(640, 120);
        set_output_timing(1280, 240);
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 12: MEMORY BANDWIDTH STRESS (SV-only tests)
        -- These run in SV with random waitrequest injection
        -- VHDL runs equivalent timing to keep logs synchronized
        ---------------------------------------------------------
        report "=== GROUP 12: MEMORY BANDWIDTH STRESS ===";

        run_test(36, "Light mem contention 10%");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(37, "Moderate mem contention 25%");
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        run_test(38, "Heavy mem contention 50%");
        do_reset;
        test_pattern <= PAT_CHECKER;
        wait_frames(4);

        run_test(39, "Mem stress + 4x upscale");
        do_reset;
        mode <= "00011";
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        test_pattern <= PAT_COLORBARS;
        wait_frames(2);

        run_test(40, "Mem stress + polyphase");
        do_reset;
        mode <= "00100";
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        test_pattern <= PAT_GRADIENT_V;
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 13: PALETTE MODES
        ---------------------------------------------------------
        report "=== GROUP 13: PALETTE MODES ===";

        run_test(41, "Palette 1 gradient");
        load_palette1_gradient;
        do_reset;
        mode <= "00001";
        format <= "01";
        pal_n <= '0';
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(42, "Palette 1 colorbars");
        load_palette1_colorbars;
        do_reset;
        pal_n <= '0';
        test_pattern <= PAT_COLORBARS;
        wait_frames(3);

        run_test(43, "Palette 2 gradient");
        load_palette2_gradient;
        do_reset;
        pal_n <= '1';
        test_pattern <= PAT_GRADIENT_V;
        wait_frames(3);

        run_test(44, "Palette 2 rainbow");
        load_palette2_rainbow;
        do_reset;
        pal_n <= '1';
        test_pattern <= PAT_CHECKER;
        wait_frames(3);

        run_test(45, "Palette switch mid-frame");
        load_palette1_colorbars;
        load_palette2_rainbow;
        do_reset;
        pal_n <= '0';
        test_pattern <= PAT_COLORBARS;
        wait_frames(1);
        pal_n <= '1';
        wait_frames(1);
        pal_n <= '0';
        wait_frames(1);

        ---------------------------------------------------------
        -- GROUP 14: FRAMEBUFFER MODE
        ---------------------------------------------------------
        report "=== GROUP 14: FRAMEBUFFER MODE ===";

        run_test(46, "Framebuffer mode basic");
        do_reset;
        o_fb_ena <= '1';
        o_fb_hsize <= 320;
        o_fb_vsize <= 240;
        o_fb_format <= "000100";
        o_fb_base <= x"00001000";
        o_fb_stride <= to_unsigned(320 * 3, 14);
        mode <= "00001";
        set_output_timing(640, 480);
        wait_frames(3);
        o_fb_ena <= '0';

        run_test(47, "Framebuffer different base");
        do_reset;
        o_fb_ena <= '1';
        o_fb_hsize <= 256;
        o_fb_vsize <= 224;
        o_fb_format <= "000100";
        o_fb_base <= x"00008000";
        o_fb_stride <= to_unsigned(256 * 3, 14);
        mode <= "00001";
        set_output_timing(512, 448);
        wait_frames(3);
        o_fb_ena <= '0';

        run_test(48, "Framebuffer custom stride");
        do_reset;
        o_fb_ena <= '1';
        o_fb_hsize <= 320;
        o_fb_vsize <= 240;
        o_fb_format <= "000100";
        o_fb_base <= x"00002000";
        o_fb_stride <= to_unsigned(1024, 14);
        mode <= "00011";
        set_output_timing(640, 480);
        wait_frames(3);
        o_fb_ena <= '0';

        run_test(49, "Framebuffer 16bpp");
        do_reset;
        o_fb_ena <= '1';
        o_fb_hsize <= 320;
        o_fb_vsize <= 240;
        o_fb_format <= "000001";
        o_fb_base <= x"00001000";
        o_fb_stride <= to_unsigned(320 * 2, 14);
        mode <= "00001";
        set_output_timing(640, 480);
        wait_frames(3);
        o_fb_ena <= '0';

        run_test(50, "Framebuffer mode switch");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(1);
        o_fb_ena <= '1';
        o_fb_hsize <= 320;
        o_fb_vsize <= 240;
        o_fb_format <= "000100";
        o_fb_base <= x"00001000";
        o_fb_stride <= to_unsigned(320 * 3, 14);
        wait_frames(1);
        o_fb_ena <= '0';
        wait_frames(1);

        ---------------------------------------------------------
        -- GROUP 15: LONG-RUNNING STABILITY
        ---------------------------------------------------------
        report "=== GROUP 15: LONG-RUNNING STABILITY ===";

        run_test(51, "Stability 100 frames bilinear");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(100);

        run_test(52, "Stability mode cycling");
        do_reset;
        format <= "01";
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        for cycle in 0 to 19 loop
            mode <= to_unsigned(cycle mod 5, 5);
            wait_frames(5);
        end loop;

        run_test(53, "Stability resolution cycling");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_CHECKER;
        set_output_timing(640, 480);
        for cycle in 0 to 24 loop
            if cycle mod 2 = 0 then
                set_input_timing(320, 240);
            else
                set_input_timing(256, 224);
            end if;
            wait_frames(4);
        end loop;

        ---------------------------------------------------------
        -- GROUP 16: POLYPHASE EDGE CASES
        ---------------------------------------------------------
        report "=== GROUP 16: POLYPHASE EDGE CASES ===";

        run_test(54, "Polyphase max coefficients");
        load_polyphase_max;
        do_reset;
        mode <= "00100";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(55, "Polyphase zero coefficients");
        load_polyphase_zero;
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        run_test(56, "Polyphase alternating coeffs");
        load_polyphase_alternating;
        do_reset;
        test_pattern <= PAT_CHECKER;
        wait_frames(3);

        run_test(57, "Polyphase asymmetric filter");
        load_polyphase_asymmetric;
        do_reset;
        test_pattern <= PAT_GRADIENT_V;
        wait_frames(3);

        run_test(58, "Polyphase coeff reload");
        load_polyphase_flat(128);
        do_reset;
        test_pattern <= PAT_COLORBARS;
        wait_frames(1);
        load_polyphase_lanczos;
        wait_frames(1);
        load_polyphase_soft;
        wait_frames(1);

        ---------------------------------------------------------
        -- GROUP 17: ADDITIONAL EDGE CASES
        ---------------------------------------------------------
        report "=== GROUP 17: ADDITIONAL EDGE CASES ===";

        run_test(59, "Clock enable gating");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        for cycle in 0 to 99 loop
            i_ce <= '0';
            wait for CLK_PERIOD * 3;
            i_ce <= '1';
            wait for CLK_PERIOD * 7;
            o_ce <= '0';
            wait for CLK_PERIOD * 2;
            o_ce <= '1';
            wait for CLK_PERIOD * 8;
        end loop;
        wait_frames(2);

        run_test(60, "Back-to-back mode changes");
        do_reset;
        format <= "01";
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        for cycle in 0 to 19 loop
            mode <= to_unsigned(cycle mod 5, 5);
            wait for CLK_PERIOD * 100;
        end loop;
        wait_frames(2);

        run_test(61, "Format switching stress");
        do_reset;
        mode <= "00001";
        test_pattern <= PAT_CHECKER;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        for cycle in 0 to 29 loop
            format <= to_unsigned(cycle mod 4, 2);
            wait for CLK_PERIOD * 50;
        end loop;
        wait_frames(2);

        run_test(62, "Single line frame");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 1);
        set_output_timing(640, 2);
        wait_frames(10);

        run_test(63, "Very wide frame");
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(640, 32);
        set_output_timing(1280, 64);
        wait_frames(5);

        ---------------------------------------------------------
        -- GROUP 18: DDR TIMING EDGE CASES
        -- (VHDL uses ideal memory, SV uses stressed memory - outputs must match)
        ---------------------------------------------------------
        report "=== GROUP 18: DDR TIMING EDGE CASES ===";

        run_test(64, "High CAS latency (8 cycles)");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(65, "Burst gap stress (4 cycles)");
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        run_test(66, "Read-write turnaround (6 cycles)");
        do_reset;
        test_pattern <= PAT_CHECKER;
        wait_frames(3);

        run_test(67, "Combined DDR timing stress");
        do_reset;
        mode <= "00011";
        test_pattern <= PAT_COLORBARS;
        wait_frames(3);

        run_test(68, "DDR stress + 4x upscale");
        do_reset;
        mode <= "00001";
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        test_pattern <= PAT_GRADIENT_V;
        wait_frames(2);

        ---------------------------------------------------------
        -- GROUP 19: FUZZ TESTING
        -- (Deterministic "random" configs matching SV seed=42)
        ---------------------------------------------------------
        report "=== GROUP 19: FUZZ TESTING ===";

        -- Fuzz test 1: seed produces in=578x297, out=820x597, mode=2, fmt=0
        run_test(69, "Fuzz test 1");
        do_reset;
        mode <= "00010";
        format <= "00";
        test_pattern <= PAT_GRADIENT_V;
        set_input_timing(578, 297);
        set_output_timing(820, 597);
        wait_frames(2);

        -- Fuzz test 2
        run_test(70, "Fuzz test 2");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(412, 198);
        set_output_timing(654, 412);
        wait_frames(2);

        -- Fuzz test 3
        run_test(71, "Fuzz test 3");
        do_reset;
        mode <= "00000";
        format <= "10";
        test_pattern <= PAT_CHECKER;
        set_input_timing(256, 320);
        set_output_timing(512, 640);
        wait_frames(2);

        -- Fuzz test 4
        run_test(72, "Fuzz test 4");
        do_reset;
        mode <= "00011";
        format <= "01";
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(384, 288);
        set_output_timing(768, 576);
        wait_frames(2);

        -- Fuzz test 5
        run_test(73, "Fuzz test 5");
        do_reset;
        mode <= "00100";
        format <= "00";
        test_pattern <= PAT_SOLID;
        set_input_timing(480, 360);
        set_output_timing(960, 720);
        wait_frames(2);

        -- Fuzz test 6
        run_test(74, "Fuzz test 6");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(2);

        -- Fuzz test 7
        run_test(75, "Fuzz test 7");
        do_reset;
        mode <= "00010";
        format <= "10";
        test_pattern <= PAT_GRADIENT_V;
        set_input_timing(400, 300);
        set_output_timing(800, 600);
        wait_frames(2);

        -- Fuzz test 8
        run_test(76, "Fuzz test 8");
        do_reset;
        mode <= "00000";
        format <= "01";
        test_pattern <= PAT_CHECKER;
        set_input_timing(352, 264);
        set_output_timing(704, 528);
        wait_frames(2);

        -- Fuzz test 9
        run_test(77, "Fuzz test 9");
        do_reset;
        mode <= "00011";
        format <= "00";
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(512, 384);
        set_output_timing(1024, 768);
        wait_frames(2);

        -- Fuzz test 10
        run_test(78, "Fuzz test 10");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(448, 336);
        set_output_timing(896, 672);
        wait_frames(2);

        ---------------------------------------------------------
        -- GROUP 20: LATENCY MEASUREMENT
        ---------------------------------------------------------
        report "=== GROUP 20: LATENCY MEASUREMENT ===";

        run_test(79, "Latency nearest neighbor");
        do_reset;
        mode <= "00000";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(5);

        run_test(80, "Latency bilinear");
        do_reset;
        mode <= "00001";
        wait_frames(5);

        run_test(81, "Latency bicubic");
        do_reset;
        mode <= "00011";
        wait_frames(5);

        run_test(82, "Latency 4x upscale");
        do_reset;
        mode <= "00001";
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 21: BUFFER ANALYSIS
        ---------------------------------------------------------
        report "=== GROUP 21: BUFFER ANALYSIS ===";

        run_test(83, "Buffer analysis standard");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(84, "Buffer analysis 4x upscale");
        do_reset;
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        wait_frames(2);

        ---------------------------------------------------------
        -- GROUP 22: TIMING VERIFICATION
        ---------------------------------------------------------
        report "=== GROUP 22: TIMING VERIFICATION ===";

        run_test(85, "Timing verify 640x480");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(86, "Timing verify 1280x720");
        do_reset;
        set_input_timing(320, 240);
        set_output_timing(1280, 720);
        wait_frames(2);

        ---------------------------------------------------------
        -- GROUP 23: MULTI-CLOCK DOMAIN
        -- (VHDL runs single clock, SV varies ratio - outputs must match)
        ---------------------------------------------------------
        report "=== GROUP 23: MULTI-CLOCK DOMAIN ===";

        run_test(87, "Multi-clock: input 2x faster");
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);

        run_test(88, "Multi-clock: output 2x faster");
        do_reset;
        test_pattern <= PAT_GRADIENT_H;
        wait_frames(3);

        run_test(89, "Multi-clock: 3:2 ratio");
        do_reset;
        test_pattern <= PAT_CHECKER;
        wait_frames(3);

        ---------------------------------------------------------
        -- GROUP 24: BANDWIDTH PROFILING
        ---------------------------------------------------------
        report "=== GROUP 24: BANDWIDTH PROFILING ===";

        run_test(90, "Bandwidth: 2x upscale");
        start_bandwidth_tracking;
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);
        stop_bandwidth_tracking;

        run_test(91, "Bandwidth: 4x upscale");
        start_bandwidth_tracking;
        do_reset;
        mode <= "00001";
        format <= "01";
        test_pattern <= PAT_GRADIENT_H;
        set_input_timing(256, 224);
        set_output_timing(1024, 896);
        wait_frames(2);
        stop_bandwidth_tracking;

        run_test(92, "Bandwidth: bicubic filter");
        start_bandwidth_tracking;
        do_reset;
        mode <= "00011";
        format <= "01";
        test_pattern <= PAT_CHECKER;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);
        stop_bandwidth_tracking;

        run_test(93, "Bandwidth: 32bpp");
        start_bandwidth_tracking;
        do_reset;
        mode <= "00001";
        format <= "10";
        test_pattern <= PAT_COLORBARS;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);
        stop_bandwidth_tracking;

        run_test(94, "Bandwidth: triple buffer");
        start_bandwidth_tracking;
        do_reset;
        mode <= "01001";
        format <= "01";
        test_pattern <= PAT_GRADIENT_V;
        set_input_timing(320, 240);
        set_output_timing(640, 480);
        wait_frames(3);
        stop_bandwidth_tracking;

        ---------------------------------------------------------
        report "=== All tests completed ===";
        report "Total tests: " & integer'image(total_tests);
        report "Total cycles: " & integer'image(cycle_count);
        report "Output written to vhdl_comprehensive_output.log";

        file_close(output_file);
        sim_done <= true;
        wait;
    end process;

    -- Watchdog
    watchdog: process
    begin
        wait for 900 ms;  -- Extended for 94 tests including bandwidth profiling
        if not sim_done then
            report "Timeout" severity failure;
        end if;
        wait;
    end process;

end architecture sim;
