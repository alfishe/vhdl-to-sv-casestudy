-- ascal_ref_tb.vhd - Reference testbench that outputs data for comparison
-- Run with GHDL to generate reference output that Verilator compares against

library ieee;
use ieee.std_logic_1164.all;
use ieee.numeric_std.all;
use std.textio.all;

entity ascal_ref_tb is
end entity ascal_ref_tb;

architecture sim of ascal_ref_tb is

    constant N_DW    : natural := 128;
    constant N_AW    : natural := 32;
    constant FRAC    : natural := 4;
    constant OHRES   : natural := 2048;
    constant IHRES   : natural := 2048;
    constant N_BURST : natural := 256;

    constant CLK_PERIOD : time := 10 ns;

    -- Single clock domain for deterministic comparison
    signal clk      : std_logic := '0';
    signal reset_na : std_logic := '0';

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

    -- Framebuffer (disabled for basic test)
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

    -- Polyphase
    signal poly_dw : unsigned(9 downto 0) := (others => '0');
    signal poly_a  : unsigned(FRAC+3 downto 0) := (others => '0');
    signal poly_wr : std_logic := '0';

    -- Avalon
    signal avl_waitrequest   : std_logic := '0';
    signal avl_readdata      : std_logic_vector(N_DW-1 downto 0) := (others => '0');
    signal avl_readdatavalid : std_logic := '0';
    signal avl_burstcount    : std_logic_vector(7 downto 0);
    signal avl_writedata     : std_logic_vector(N_DW-1 downto 0);
    signal avl_address       : std_logic_vector(N_AW-1 downto 0);
    signal avl_write         : std_logic;
    signal avl_read          : std_logic;
    signal avl_byteenable    : std_logic_vector(N_DW/8-1 downto 0);

    -- Input timing
    constant IN_HRES    : natural := 320;
    constant IN_VRES    : natural := 240;
    constant IN_HTOTAL  : natural := 400;
    constant IN_VTOTAL  : natural := 262;
    constant IN_HSSTART : natural := 328;
    constant IN_HSEND   : natural := 376;
    constant IN_VSSTART : natural := 245;
    constant IN_VSEND   : natural := 247;

    signal i_hcnt : natural := 0;
    signal i_vcnt : natural := 0;
    signal frame_count : natural := 0;

    signal sim_done : boolean := false;
    signal cycle_count : natural := 0;

    -- Output file
    file output_file : text;

begin

    -- DUT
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

    -- Input generator
    input_gen: process(clk, reset_na)
        variable bar : natural;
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
                if i_hcnt >= IN_HTOTAL - 1 then
                    i_hcnt <= 0;
                    if i_vcnt >= IN_VTOTAL - 1 then
                        i_vcnt <= 0;
                        frame_count <= frame_count + 1;
                    else
                        i_vcnt <= i_vcnt + 1;
                    end if;
                else
                    i_hcnt <= i_hcnt + 1;
                end if;

                if i_hcnt >= IN_HSSTART and i_hcnt < IN_HSEND then
                    i_hs <= '0';
                else
                    i_hs <= '1';
                end if;

                if i_vcnt >= IN_VSSTART and i_vcnt < IN_VSEND then
                    i_vs <= '0';
                else
                    i_vs <= '1';
                end if;

                if i_hcnt < IN_HRES and i_vcnt < IN_VRES then
                    i_de <= '1';
                    bar := (i_hcnt * 8) / IN_HRES;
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
                else
                    i_de <= '0';
                    i_r <= (others => '0');
                    i_g <= (others => '0');
                    i_b <= (others => '0');
                end if;
            end if;
        end if;
    end process;

    -- Memory model
    mem_model: process(clk, reset_na)
        variable read_pending : natural := 0;
        variable burst_count  : natural := 0;
    begin
        if reset_na = '0' then
            avl_waitrequest <= '0';
            avl_readdata <= (others => '0');
            avl_readdatavalid <= '0';
        elsif rising_edge(clk) then
            avl_readdatavalid <= '0';

            if read_pending > 0 then
                read_pending := read_pending - 1;
                if read_pending = 0 then
                    avl_readdata <= (others => '0');
                    avl_readdatavalid <= '1';
                    if burst_count > 1 then
                        burst_count := burst_count - 1;
                        read_pending := 4;
                    end if;
                end if;
            end if;

            if avl_read = '1' and avl_waitrequest = '0' and burst_count = 0 then
                burst_count := to_integer(unsigned(avl_burstcount));
                read_pending := 4;
            end if;
        end if;
    end process;

    -- Output logger - writes to file for comparison
    output_logger: process(clk)
        variable l : line;
        variable file_opened : boolean := false;
    begin
        if rising_edge(clk) then
            if reset_na = '1' then
                if not file_opened then
                    file_open(output_file, "vhdl_output.log", write_mode);
                    file_opened := true;
                end if;

                cycle_count <= cycle_count + 1;

                -- Write output state: r g b hs vs de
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
                writeline(output_file, l);
            end if;
        end if;
    end process;

    -- Main test
    test_proc: process
    begin
        report "=== ASCAL Reference Testbench (VHDL) ===";

        reset_na <= '0';
        run <= '0';
        wait for 500 ns;
        reset_na <= '1';
        wait for 200 ns;
        run <= '1';
        wait for 100 ns;

        report "Running reference simulation...";

        -- Run for enough cycles to capture several frames
        wait for 20 ms;

        report "=== Reference simulation complete ===";
        report "Cycles: " & integer'image(cycle_count);
        report "Output written to vhdl_output.log";

        file_close(output_file);
        sim_done <= true;
        wait;
    end process;

    -- Watchdog
    watchdog: process
    begin
        wait for 50 ms;
        if not sim_done then
            report "Timeout" severity failure;
        end if;
        wait;
    end process;

end architecture sim;
