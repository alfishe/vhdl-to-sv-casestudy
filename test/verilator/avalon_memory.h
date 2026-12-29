// avalon_memory.h - Avalon memory for the test benches of ascal
//
// avl_address counts words of 16 bytes and is valid with the first word of a burst.
// The scaler can request a second read burst while the first one is still running.
#pragma once
#include <array>
#include <cstdint>
#include <deque>
#include <unordered_map>

struct AvalonMemory {
    static constexpr int WORD_BYTES = 16;
    using Word = std::array<uint8_t, WORD_BYTES>;

    std::unordered_map<uint32_t, Word> words;
    std::deque<uint32_t> reads;     // addresses of the words still to be sent
    std::deque<bool> first;         // is it the first word of its burst?
    uint32_t write_address = 0;
    int write_left = 0;             // words left in the write burst
    int wait = -1;                  // clocks until the next word, -1: not started
    int ignore = 0;                 // clocks after a reset in which the bus is not looked at

    void clear() { words.clear(); restart(); }
    // With every reset of the scaler. A reset can cut a burst, and avl_write or avl_read stay high for a clock after it.
    // On the MiSTer sys/f2sdram_safe_terminator.sv keeps that away from the memory.
    void restart() { reads.clear(); first.clear(); write_left = 0; wait = -1; ignore = 1; }

    // One clock of avl_clk, after its rising edge. avl_waitrequest must be set before.
    template <class Dut> void clock(Dut* dut, int read_latency, int word_gap) {
        dut->avl_readdatavalid = 0;
        if (ignore > 0) { ignore--; return; }
        if (dut->avl_write && !dut->avl_waitrequest) {
            if (write_left == 0) { write_address = dut->avl_address; write_left = dut->avl_burstcount; }
            Word& w = words[write_address++];
            write_left--;
            for (int i = 0; i < WORD_BYTES; i++)
                if (dut->avl_byteenable & (1 << i)) w[i] = (dut->avl_writedata[i / 4] >> (i % 4 * 8)) & 0xFF;
        }
        if (!reads.empty()) {
            if (wait < 0) wait = first.front() ? read_latency : word_gap;
            if (wait > 0) wait--;
            if (wait == 0) {
                auto it = words.find(reads.front());
                for (int i = 0; i < WORD_BYTES / 4; i++) dut->avl_readdata[i] = 0;
                if (it != words.end())
                    for (int i = 0; i < WORD_BYTES; i++) dut->avl_readdata[i / 4] |= uint32_t(it->second[i]) << (i % 4 * 8);
                dut->avl_readdatavalid = 1;
                reads.pop_front(); first.pop_front(); wait = -1;
            }
        }
        if (dut->avl_read && !dut->avl_waitrequest)
            for (int i = 0; i < dut->avl_burstcount; i++) { reads.push_back(dut->avl_address + i); first.push_back(i == 0); }
    }
};
