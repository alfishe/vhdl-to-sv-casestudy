-- ascal_tb.vhd - VHDL testbench for ASCAL
-- For use with GHDL or other VHDL simulators

library ieee;
use ieee.std_logic_1164.all;
use ieee.numeric_std.all;
use std.textio.all;

entity ascal_tb is
end entity ascal_tb;

architecture sim of ascal_tb is

    -- Parameters
    constant N_DW      : natural := 128;
    constant N_AW      : natural := 32;
    constant FRAC      : natural := 4;
    constant OHRES     : natural := 2048;
    constant IHRES     : natural := 2048;
    constant N_BURST   : natural := 256;

    -- Clock periods
    constant CLK_I_PERIOD   : time := 40 ns;  -- 25 MHz
    constant CLK_O_PERIOD   : time := 13.5 ns; -- ~74 MHz
    constant CLK_AVL_PERIOD : time := 7.5 ns;  -- ~133 MHz

    -- Video timing record
    type video_timing_t is record
        hres     : natural;
        vres     : natural;
        htotal   : natural;
        vtotal   : natural;
        hsstart  : natural;
        hsend    : natural;
        vsstart  : natural;
        vsend    : natural;
        hmin     : natural;
        hmax     : natural;
        vmin     : natural;
        vmax     : natural;
    end record;

    -- Common timings
    constant TIMING_320x240 : video_timing_t := (
        hres => 320, vres => 240,
        htotal => 400, vtotal => 262,
        hsstart => 328, hsend => 376,
        vsstart => 245, vsend => 247,
        hmin => 0, hmax => 319,
        vmin => 0, vmax => 239
    );

    constant TIMING_640x480 : video_timing_t := (
        hres => 640, vres => 480,
        htotal => 800, vtotal => 525,
        hsstart => 656, hsend => 752,
        vsstart => 490, vsend => 492,
        hmin => 0, hmax => 639,
        vmin => 0, vmax => 479
    );

    -- Clocks and reset
    signal i_clk      : std_logic := '0';
    signal o_clk      : std_logic := '0';
    signal avl_clk    : std_logic := '0';
    signal poly_clk   : std_logic := '0';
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
    signal pal1_clk : std_logic := '0';
    signal pal1_dw  : unsigned(47 downto 0) := (others => '0');
    signal pal1_dr  : unsigned(47 downto 0);
    signal pal1_a   : unsigned(6 downto 0) := (others => '0');
    signal pal1_wr  : std_logic := '0';
    signal pal_n    : std_logic := '0';
    signal pal2_clk : std_logic := '0';
    signal pal2_dw  : unsigned(23 downto 0) := (others => '0');
    signal pal2_dr  : unsigned(23 downto 0);
    signal pal2_a   : unsigned(7 downto 0) := (others => '0');
    signal pal2_wr  : std_logic := '0';

    -- Low lag PLL tuning
    signal o_lltune : unsigned(15 downto 0);

    -- Input video parameters
    signal iauto  : std_logic := '1';
    signal himin  : natural range 0 to 4095 := 0;
    signal himax  : natural range 0 to 4095 := 0;
    signal vimin  : natural range 0 to 4095 := 0;
    signal vimax  : natural range 0 to 4095 := 0;
    signal i_hdmax : natural range 0 to 4095;
    signal i_vdmax : natural range 0 to 4095;

    -- Output video parameters
    signal run       : std_logic := '1';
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

    -- Input timing
    signal input_timing  : video_timing_t := TIMING_320x240;
    signal output_timing : video_timing_t := TIMING_640x480;

    -- Counters
    signal i_hcnt : natural := 0;
    signal i_vcnt : natural := 0;
    signal frame_count : natural := 0;
    signal output_frame_count : natural := 0;

    -- Simulation control
    signal sim_done : boolean := false;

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
            i_r   => i_r,
            i_g   => i_g,
            i_b   => i_b,
            i_hs  => i_hs,
            i_vs  => i_vs,
            i_fl  => i_fl,
            i_de  => i_de,
            i_ce  => i_ce,
            i_clk => i_clk,

            o_r   => o_r,
            o_g   => o_g,
            o_b   => o_b,
            o_hs  => o_hs,
            o_vs  => o_vs,
            o_de  => o_de,
            o_vbl => o_vbl,
            o_brd => o_brd,
            o_ce  => o_ce,
            o_clk => o_clk,
            o_border => o_border,

            o_fb_ena    => o_fb_ena,
            o_fb_hsize  => o_fb_hsize,
            o_fb_vsize  => o_fb_vsize,
            o_fb_format => o_fb_format,
            o_fb_base   => o_fb_base,
            o_fb_stride => o_fb_stride,

            pal1_clk => pal1_clk,
            pal1_dw  => pal1_dw,
            pal1_dr  => pal1_dr,
            pal1_a   => pal1_a,
            pal1_wr  => pal1_wr,
            pal_n    => pal_n,
            pal2_clk => pal2_clk,
            pal2_dw  => pal2_dw,
            pal2_dr  => pal2_dr,
            pal2_a   => pal2_a,
            pal2_wr  => pal2_wr,

            o_lltune => o_lltune,

            iauto  => iauto,
            himin  => himin,
            himax  => himax,
            vimin  => vimin,
            vimax  => vimax,
            i_hdmax => i_hdmax,
            i_vdmax => i_vdmax,

            run       => run,
            freeze    => freeze,
            mode      => mode,
            bob_deint => bob_deint,
            htotal    => htotal,
            hsstart   => hsstart,
            hsend     => hsend,
            hdisp     => hdisp,
            hmin      => hmin,
            hmax      => hmax,
            vtotal    => vtotal,
            vsstart   => vsstart,
            vsend     => vsend,
            vdisp     => vdisp,
            vmin      => vmin,
            vmax      => vmax,
            vrr       => vrr,
            vrrmax    => vrrmax,
            swblack   => swblack,
            format    => format,

            poly_clk => poly_clk,
            poly_dw  => poly_dw,
            poly_a   => poly_a,
            poly_wr  => poly_wr,

            avl_clk           => avl_clk,
            avl_waitrequest   => avl_waitrequest,
            avl_readdata      => avl_readdata,
            avl_readdatavalid => avl_readdatavalid,
            avl_burstcount    => avl_burstcount,
            avl_writedata     => avl_writedata,
            avl_address       => avl_address,
            avl_write         => avl_write,
            avl_read          => avl_read,
            avl_byteenable    => avl_byteenable,

            reset_na => reset_na
        );

    -- Clock generation
    clk_i_gen: process
    begin
        while not sim_done loop
            i_clk <= '0';
            wait for CLK_I_PERIOD / 2;
            i_clk <= '1';
            wait for CLK_I_PERIOD / 2;
        end loop;
        wait;
    end process;

    clk_o_gen: process
    begin
        while not sim_done loop
            o_clk <= '0';
            wait for CLK_O_PERIOD / 2;
            o_clk <= '1';
            wait for CLK_O_PERIOD / 2;
        end loop;
        wait;
    end process;

    clk_avl_gen: process
    begin
        while not sim_done loop
            avl_clk <= '0';
            wait for CLK_AVL_PERIOD / 2;
            avl_clk <= '1';
            wait for CLK_AVL_PERIOD / 2;
        end loop;
        wait;
    end process;

    poly_clk <= avl_clk;
    pal1_clk <= avl_clk;
    pal2_clk <= avl_clk;

    -- Input video generator
    input_gen: process(i_clk, reset_na)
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
        elsif rising_edge(i_clk) then
            if i_ce = '1' then
                -- Horizontal counter
                if i_hcnt >= input_timing.htotal - 1 then
                    i_hcnt <= 0;
                    if i_vcnt >= input_timing.vtotal - 1 then
                        i_vcnt <= 0;
                        frame_count <= frame_count + 1;
                    else
                        i_vcnt <= i_vcnt + 1;
                    end if;
                else
                    i_hcnt <= i_hcnt + 1;
                end if;

                -- Sync signals
                if i_hcnt >= input_timing.hsstart and i_hcnt < input_timing.hsend then
                    i_hs <= '0';
                else
                    i_hs <= '1';
                end if;

                if i_vcnt >= input_timing.vsstart and i_vcnt < input_timing.vsend then
                    i_vs <= '0';
                else
                    i_vs <= '1';
                end if;

                -- Display enable and color bars pattern
                if i_hcnt < input_timing.hres and i_vcnt < input_timing.vres then
                    i_de <= '1';

                    -- Color bars pattern
                    bar := (i_hcnt * 8) / input_timing.hres;
                    case bar is
                        when 0 => i_r <= x"FF"; i_g <= x"FF"; i_b <= x"FF"; -- White
                        when 1 => i_r <= x"FF"; i_g <= x"FF"; i_b <= x"00"; -- Yellow
                        when 2 => i_r <= x"00"; i_g <= x"FF"; i_b <= x"FF"; -- Cyan
                        when 3 => i_r <= x"00"; i_g <= x"FF"; i_b <= x"00"; -- Green
                        when 4 => i_r <= x"FF"; i_g <= x"00"; i_b <= x"FF"; -- Magenta
                        when 5 => i_r <= x"FF"; i_g <= x"00"; i_b <= x"00"; -- Red
                        when 6 => i_r <= x"00"; i_g <= x"00"; i_b <= x"FF"; -- Blue
                        when 7 => i_r <= x"00"; i_g <= x"00"; i_b <= x"00"; -- Black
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

    -- Simple memory model (no actual storage, just ack transactions)
    mem_model: process(avl_clk, reset_na)
        variable read_pending : natural := 0;
        variable burst_count  : natural := 0;
    begin
        if reset_na = '0' then
            avl_waitrequest <= '0';
            avl_readdata <= (others => '0');
            avl_readdatavalid <= '0';
            read_pending := 0;
            burst_count := 0;
        elsif rising_edge(avl_clk) then
            avl_readdatavalid <= '0';

            -- Handle read latency
            if read_pending > 0 then
                read_pending := read_pending - 1;
                if read_pending = 0 then
                    avl_readdata <= (others => '0'); -- Return zeros
                    avl_readdatavalid <= '1';
                    if burst_count > 1 then
                        burst_count := burst_count - 1;
                        read_pending := 4;
                    end if;
                end if;
            end if;

            -- Start new read
            if avl_read = '1' and avl_waitrequest = '0' and burst_count = 0 then
                burst_count := to_integer(unsigned(avl_burstcount));
                read_pending := 4;
            end if;
        end if;
    end process;

    -- Main test process
    test_proc: process
    begin
        report "=== ASCAL VHDL Testbench Started ===";

        -- Reset sequence
        reset_na <= '0';
        wait for 500 ns;
        reset_na <= '1';
        wait for 200 ns;

        report "Reset complete, running simulation...";

        -- Run for several frames
        wait for 50 ms;

        report "=== Simulation Complete ===";
        report "Frames generated: " & integer'image(frame_count);

        sim_done <= true;
        wait;
    end process;

    -- Output monitoring
    output_mon: process(o_clk)
        variable o_hcnt : natural := 0;
        variable o_vcnt : natural := 0;
        variable last_vs : std_logic := '1';
    begin
        if rising_edge(o_clk) then
            if reset_na = '1' and o_ce = '1' then
                -- Count output pixels
                if o_de = '1' then
                    o_hcnt := o_hcnt + 1;
                end if;

                -- Detect frame boundaries
                if o_vs = '0' and last_vs = '1' then
                    output_frame_count <= output_frame_count + 1;
                    o_vcnt := 0;
                    o_hcnt := 0;
                elsif o_hs = '0' and o_hcnt > 0 then
                    o_vcnt := o_vcnt + 1;
                    o_hcnt := 0;
                end if;

                last_vs := o_vs;
            end if;
        end if;
    end process;

    -- Timeout watchdog
    watchdog: process
    begin
        wait for 100 ms;
        if not sim_done then
            report "ERROR: Simulation timeout!" severity failure;
        end if;
        wait;
    end process;

end architecture sim;
