// VHDL (version a) and SystemVerilog port (version b) side by side: same stimulus, one memory, every output compared on every clock.
#include "Vtop.h"
#include "verilated.h"
#include "cfg.h"
#include "Vtop___024root.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <string>
#include <vector>
#include <deque>
typedef uint32_t u32; typedef uint64_t u64;
double sc_time_stamp() { return 0; }
struct Rng { u32 v; u32 n() { v ^= v << 13; v ^= v >> 17; v ^= v << 5; return v; } u32 r(u32 lo, u32 hi) { return lo + (n() >> 5) % (hi - lo + 1); } bool one(u32 x) { return r(1, x) == 1; } };
static std::map<std::string, long> opt;
static long O(const char *k, long d) { auto i = opt.find(k); return i == opt.end() ? d : i->second; }
struct Out { u32 rgb; bool hs, vs, de, vbl, brd; bool operator!=(const Out &o) const { return rgb != o.rgb || hs != o.hs || vs != o.vs || de != o.de || vbl != o.vbl || brd != o.brd; } };
int main(int c, char **v) {
  for (int i = 1; i < c; i++) { char *e = strchr(v[i], '='); if (e) opt[std::string(v[i], e - v[i])] = atol(e + 1); }
  const long seed = O("SEED", 1), subs = O("SUBS", 6), nfr = O("FRAMES", 8), shift = O("SHIFT", 0), ce = O("CE", 0), kind0 = O("KIND", 0), big = O("BIG", 0), wild = O("WILD", 0), lat = O("LAT", 12), hfpmin = O("HFP", 8);
  const long op = O("O_PS", 6734), ap = O("A_PS", 10000), ip = O("I_PS", 26000);
  Verilated::threadContextp()->threads(1); Verilated::commandArgs(c, v); Verilated::randReset(O("XR", 0)); Verilated::randSeed(seed); Vtop *t = new Vtop;
  auto sd = [&](u32 k) { Rng r{u32(seed * 7919 + k * 104729 + 1)}; for (int i = 0; i < 9; i++) r.n(); return r; };
  Rng ri = sd(1), rm = sd(2), rs = sd(3), rc = sd(4);
  const u32 MW = 1u << 21, WB = N_DW / 8; std::vector<u32> mem(MW * (WB / 4)); { Rng q = sd(5); for (auto &x : mem) x = q.n(); }
  std::deque<std::pair<u32, u64>> rq; u64 at = 0; u32 wa = 0; int bw = 0;
  // AIM=1/2 : the read is held until shortly before the end of a line / the horizontal sync, so that it ends around it.
  const bool anyx = O("ANYX", 0); /* the sweep timing changes in any clock */ const long aim = O("AIM", 0), aimw = O("AIMW", 40); bool hold = false; long holdlines = 0, holdx = 0; Rng rh = sd(6); std::map<std::string, long> evt;
  long words = 0, wordsbad = 0; const u32 waits = O("WAITS", 0); // percent of the memory clocks with waitrequest
  const long ice = O("ICE", 0); Rng re = sd(8); u32 ibl = 25; // ICE : input clock enable, 1 in ICE clocks, or 9 : random; IBL=1 : short random blanking of the input
  const u64 stall = O("STALL", 0), stallper = O("STALLPER", 2999);
  FILE *dump = getenv("DUMP") ? fopen(getenv("DUMP"), "wb") : nullptr; const int why = getenv("WHY") ? atoi(getenv("WHY")) : 0; long bad = 0, bads = 0, bada = 0, badl = 0, badx = 0, frames = 0, des = 0, lit = 0, oc = 0; int sub = 0; bool on = false, pvs = false; Out hist[16] = {}; long rep = 0; int px = 0, py = 0;
  u32 iw = 40, ih = 40, ivb = 9; bool inter = false, slowi = false; u32 h = 0, vv = 0, f = 0; u64 ik = 0; bool fieldv = false;
  // slow bus: polyphase coefficients and palette, one write per input clock
  std::deque<std::pair<u32, u32>> pq; std::deque<std::pair<u32, u64>> plq; long plwait = 0;
  auto bank = [&](u32 b) { for (u32 i = 0; i < (4u << FRAC); i++) { u32 s = rs.n(), d; if ((s & 15) == 0) d = (s >> 11) & 1023; else if (i % 4 == 1 || i % 4 == 2) d = 60 + ((s >> 4) & 63); else d = (1010 + ((s >> 4) & 7)) & 1023; pq.push_back({b * (4u << FRAC) + i, d}); } };
  auto palette = [&] { for (u32 i = 0; i < 256; i++) plq.push_back({i, (u64(rs.n()) << 16) ^ rs.n()}); };
  std::map<std::string, long> cov;
  int k = 5;
  // The sweep timing changes near the start of a line only: in the middle of one the two versions may keep a constant
  // offset of a pixel or two afterwards, which means nothing (the PLL is reprogrammed then) but would hide the rest.
  struct { u32 hdisp, hmin, hmax, hsstart, hsend, htotal, vdisp, vmin, vmax, vsstart, vsend, vtotal, vrrmax; } tm;
  auto settiming = [&] { t->hdisp = tm.hdisp; t->hmin = tm.hmin; t->hmax = tm.hmax; t->hsstart = tm.hsstart; t->hsend = tm.hsend; t->htotal = tm.htotal; t->vdisp = tm.vdisp; t->vmin = tm.vmin; t->vmax = tm.vmax; t->vsstart = tm.vsstart; t->vsend = tm.vsend; t->vtotal = tm.vtotal; t->vrrmax = tm.vrrmax; };
  auto setmode = [&] {
    k = kind0 ? kind0 : rs.r(1, 5); u32 w, hh, m, hf, vf; auto &r = rs;
    if (big == 0) {
      w = r.r(24, 100); hh = r.r(20, 50); hf = r.r(hfpmin, hfpmin + 12); vf = r.r(2, 5); if (O("HFX", 0)) hf = O("HFX", 0); if (k == 2) { w = r.r(24, 40); hh = r.r(20, 28); }
      m = r.r(0, 6); tm.hdisp = w + m; tm.hmin = r.r(0, m); tm.hmax = tm.hmin + w - 1; tm.hsstart = w + m + hf; tm.hsend = tm.hsstart + 8; tm.htotal = tm.hsend + r.r(O("HB", 220), O("HB", 220) + 80);
      m = r.r(0, 5); tm.vdisp = hh + m; tm.vmin = r.r(0, m); tm.vmax = tm.vmin + hh - 1; tm.vsstart = hh + m + vf; tm.vsend = tm.vsstart + 3; tm.vtotal = tm.vsend + r.r(5, 12); tm.vrrmax = hh + m + vf + r.r(20, 60);
      if (O("HSS", 0)) { tm.hsstart = 0; tm.hsend = 8; }
      iw = r.r(20, 90); ih = r.r(16, 48); if (k == 2) { iw = r.r(48, 110); ih = r.r(26, 64); } if (k == 5) { iw = r.r(16, w); ih = r.r(12, hh); } if (k == 3) ih = r.r(10, hh / 2 + 4); if (O("HALF", 0) && k == 2) { iw = O("HALF", 0) * w; ih = O("HALF", 0) * hh; } /* exact ratios */
    } else {
      static const u32 T[5][8] = {{0}, {1280, 110, 40, 220, 720, 5, 5, 20}, {1920, 88, 44, 148, 1080, 4, 5, 36}, {2560, 48, 32, 80, 1440, 3, 5, 33}, {640, 16, 96, 48, 480, 10, 2, 33}}; const u32 *q = T[big];
      w = q[0]; hh = q[4]; if (r.one(2)) w = w * 3 / 4; if (r.one(3)) hh = hh * r.r(80, 100) / 100;
      tm.hdisp = q[0]; tm.hmin = (q[0] - w) / 2; tm.hmax = tm.hmin + w - 1; tm.hsstart = q[0] + q[1]; tm.hsend = tm.hsstart + q[2]; tm.htotal = tm.hsend + q[3];
      tm.vdisp = q[4]; tm.vmin = (q[4] - hh) / 2; tm.vmax = tm.vmin + hh - 1; tm.vsstart = q[4] + q[5]; tm.vsend = tm.vsstart + q[6]; tm.vtotal = tm.vsend + q[7]; tm.vrrmax = tm.vtotal + r.r(50, 400);
      iw = r.r(160, 720); ih = r.r(144, 288); if (k == 2) { iw = r.r(w + 10 > 1900 ? 1500 : w + 10, 1920); ih = r.r(400, 1080); }
    }
    t->mode = 16 | (r.one(3) ? 0 : 8) | r.r(0, 4); if (big) t->mode = 16 | (r.one(3) ? 0 : 8) | (r.one(3) ? 0 : 4);
    if (O("NOTRIPLE", 0)) { t->mode &= ~8u; t->bob_deint = 1; } // bob, input and output in the same buffer
    t->vrr = k == 4; inter = k == 3; ivb = r.r(8, 14); t->bob_deint = r.one(2); t->swblack = r.one(3); t->freeze = 0; slowi = r.one(4); t->iauto = !r.one(6); t->o_border = r.n() & 0x3f3f3f; t->pal_n = r.one(2);
    t->himin = 3; t->himax = iw - 2; t->vimin = 2; t->vimax = ih - 1; t->o_fb_ena = 0;
    if (k == 1) {
      static const u32 F[6] = {3, 4, 12, 5, 6, 6}; t->o_fb_ena = 1; t->o_fb_format = F[r.r(0, 5)] | (r.one(2) ? 16 : 0);
      t->o_fb_hsize = r.r(16, wild ? w + w / 2 : w); t->o_fb_vsize = r.r(12, wild ? hh + hh / 2 : hh); if (big) { t->o_fb_hsize = wild ? r.r(w, std::min(w * 2, 4000u)) : r.r(w / 3, w); t->o_fb_vsize = r.r(hh / 3, hh); }
      if (long n = O("FBW", 0)) { t->o_fb_hsize = std::max<u32>(n, t->o_fb_hsize / n * n); t->o_fb_stride = 0; } // lines that fill the bursts
      if (O("NARROW", 0)) t->o_fb_hsize = std::min<u32>(t->o_fb_hsize, w);
      t->o_fb_base = 0x20000000 + r.r(0, 16000) * 4; u32 st = r.one(2) ? (t->o_fb_hsize * 4 + r.r(0, 200) + 15) & ~15u : 0; if (big && wild && t->o_fb_hsize > 2000) { t->o_fb_format = 3 | (t->o_fb_format & 16); st = 0; } if (N_BURST > 256) st = 0; t->o_fb_stride = st > 16383 ? 0 : st; if (O("ODDSTRIDE", 0)) t->o_fb_stride = ((t->o_fb_hsize * 4 + 15) & ~15u) + 4 * r.r(1, 3);
    }
    if (O("FILT", -1) >= 0) t->mode = (t->mode & ~7u) | O("FILT", 0); if (O("IBL", 0)) ibl = re.r(13, 24);
    if (O("IWF", 0)) { iw = O("IWF", 0); t->iauto = 1; } // IWF : width of the source
    if (O("FMT", 0) >= 10) t->format = O("FMT", 0) - 10; else if (O("FMT", 0)) t->format = r.r(0, 3); // 16, 24 or 32 bits per pixel in the frame memory; MiSTer only uses 1
    if (r.one(3)) palette();
    switch (r.r(0, 3)) { case 0: bank(0); bank(1); break; case 1: bank(2); bank(1); break; case 2: bank(0); bank(3); break; default: bank(2); bank(3); }
    char b[80]; snprintf(b, 80, "kind%d", k); cov[b]++; snprintf(b, 80, "filter%d", t->mode & 7); cov[b]++; if (k == 1) { snprintf(b, 80, "fmt%d%s", t->o_fb_format & 15, t->o_fb_format & 16 ? "bgr" : ""); cov[b]++; }
    if (t->bob_deint && inter) cov["bob"]++; if (t->swblack) cov["swblack"]++; if (iw > w || ih > hh) cov["down"]++;
  };
  auto reset_mode = [&] { t->reset_na = 0; t->run = 1; t->o_ce = 0; t->i_ce = 1; t->format = 1; setmode(); settiming(); palette(); }; reset_mode(); u32 ha = 0, hb = 0; const long settle = O("SETTLE", 5), nowait = O("NOWAIT", 0), hash = O("HASH", 0), nrep = O("REP", 6); long runlow = 0, safe = 0, late = 1000, coll = 1000, nlate = 0, badk = 0, badr = 0, badas = 0; int pvac = -1; const int NEAR = 5, REACH = 40; int vline = 0; const bool anyline = O("ANYLINE", 0), still = O("STILL", 0); bool phs = false, want = false;
  u64 rstend = 0; Rng rstr = sd(7); // RST=1 : a reset of 0.1 to 200 us with half of the mode changes
  u64 now = 0, ni = 1000, no = 1300, na = 1700; int phase = 0; long f0 = 0, wmid = 0; u64 lastf = 0;
  auto done = [&](int rcode) { printf("DONE seed %ld settled %ld all %ld avalon %ld lltune %ld side %ld frames %ld de %ld lit %ld clocks %ld late %ld collide %ld avs %ld words %ld wordsbad %ld |", seed, bads, bad, bada, badl, badx, frames, des, lit, oc, badk, badr, badas, words, wordsbad); for (auto &x : cov) printf(" %s:%ld", x.first.c_str(), x.second); printf("\n"); if (O("COV", 0)) { printf("COV"); for (auto &x : evt) printf(" %s:%ld", x.first.c_str(), x.second); printf("\n"); } fflush(stdout); if (dump) fclose(dump); exit(rcode); };
  while (true) {
    now = std::min(ni, std::min(no, na)); bool ei = ni == now, eo = no == now, ea = na == now; t->reset_na = now > 200000 && now >= rstend;
    bool pi = false, po = false, pa = false;
    if (ei) { pi = !t->i_clk; t->i_clk = pi; t->pal1_clk = pi; t->pal2_clk = pi; t->poly_clk = pi; ni += ip / 2; }
    if (eo) { po = !t->o_clk; t->o_clk = po; no += op / 2; }
    if (ea) { pa = !t->avl_clk; t->avl_clk = pa; na += ap / 2; }
    // the bus answers of this edge belong to the values before it
    bool aw = t->a_avl_write, ar = t->a_avl_read, bwr = t->b_avl_write, brd = t->b_avl_read; u32 ad = t->a_avl_address, bad_ = t->b_avl_address; u32 wd[4], we[4]; u32 bc = t->a_avl_burstcount, bc2 = t->b_avl_burstcount;
    if (pa) { memcpy(wd, &t->a_avl_writedata, 16); memcpy(we, &t->b_avl_writedata, 16); }
    bool oce = t->o_ce;
    t->eval();
#ifdef SPLIT
    // Each scaler has its own memory. Transactions are compared in their order, not in time. The latency belongs to the transaction.
    if (pa) {
      static std::vector<u32> memb = mem; static std::deque<std::pair<u32, u64>> rqb; static u32 wb = 0; static int bwb = 0; static u64 nra = 0, nrb = 0; static std::deque<u64> sa, sb; at++;
      auto jit = [&](u64 n) { Rng q{u32(n) * 2654435761u + 99}; q.n(); q.n(); return nowait ? 0 : int(q.n() % 16); };
      auto port = [&](bool w, bool rd, u32 a, u32 *d, u32 c, std::vector<u32> &m, std::deque<std::pair<u32, u64>> &q, u32 &p, int &left, u64 &n, std::deque<u64> &log, auto &valid, auto &data) {
        if (w) { if (!left) { p = a; left = c; } memcpy(&m[(p % MW) * (WB / 4)], d, WB); p++; left--; }
        if (rd) { u64 due = at + lat + jit(n++); if (!q.empty()) due = std::max(due, q.back().second); for (u32 i = 0; i < c; i++) q.push_back({(a + i) % MW, due}); if (now > 1000000) log.push_back(u64(a) << 16 | c); }
        valid = 0; if (!q.empty() && at >= q.front().second) { valid = 1; memcpy(&data, &m[q.front().first * (WB / 4)], WB); q.pop_front(); }
      };
      port(aw, ar, ad, wd, bc, mem, rq, wa, bw, nra, sa, t->avl_readdatavalid, t->avl_readdata); port(bwr, brd, bad_, we, bc2, memb, rqb, wb, bwb, nrb, sb, t->b_avl_readdatavalid, t->b_avl_readdata);
      while (!sa.empty() && !sb.empty()) { if (sa.front() != sb.front()) { if (on) badas++; if (bada++ < 4) printf("READ ORDER differs sub %d settled %d at %.3f us\n", sub, on, now / 1e6); } sa.pop_front(); sb.pop_front(); }
      t->avl_waitrequest = 0; t->b_avl_waitrequest = 0;
    }
#else
    if (pa) {
      at++; u32 s = rm.n(); if (!t->avl_waitrequest && (aw || bwr)) { words++; if (aw != bwr || ad != bad_ || memcmp(wd, we, 16)) wordsbad++; } // accepted write words
      if (now > 1000000 && (aw != bwr || ar != brd || ((aw || ar) && (ad != bad_ || bc != bc2 || (aw && memcmp(wd, we, 16)))))) { if (on) badas++; if (bada++ < 4) printf("AVALON differs sub %d settled %d at %.3f us\n", sub, on, now / 1e6); if (getenv("WHYA") && on && badas < 12) { printf("W kind %d iw %u hs %d hdown? w a%d b%d r a%d b%d adr %x %x bc %d %d data", k, iw, int(tm.hmax - tm.hmin + 1), aw, bwr, ar, brd, ad, bad_, bc, bc2); for (int i = 0; i < 4; i++) printf(" %08x/%08x", ((u32*)wd)[i], ((u32*)we)[i]); printf("\n"); } }
      if (!t->avl_waitrequest) {
        if (aw) { if (!bw) { wa = ad; bw = bc; } memcpy(&mem[(wa % MW) * (WB / 4)], wd, WB); wa++; bw--; }
        if (ar) for (u32 i = 0; i < bc; i++) rq.push_back({(ad + i) % MW, at + lat});
      }
      t->avl_readdatavalid = 0; if (!rq.empty() && at >= rq.front().second && (!lat || nowait || (s & 15)) && !(stall && at % stallper < stall) && !hold) { t->avl_readdatavalid = 1; memcpy(&t->avl_readdata, &mem[rq.front().first * (WB / 4)], WB); rq.pop_front(); }
      t->avl_waitrequest = hold || (lat && !nowait && (waits ? (s >> 10) % 100 < waits : ((s >> 10) & 7) == 0));
    }
#endif
    if (pi) {
      ik++; bool en = ice == 9 ? re.one(2) : ice ? ik % ice == 0 : !slowi || ik % 3 == 0; t->i_ce = en; u32 s = ri.n(); if (still) { Rng q{(vv << 12 | h) * 2654435761u + 77}; q.n(); q.n(); s = q.n(); }
      if (en) {
        if (h >= iw + ibl) { h = 0; if (vv >= ih + ivb) { vv = 0; f++; } else vv++; } else h++;
        t->i_de = h < iw && vv < ih; t->i_hs = h >= iw + 6 && h < iw + 12; if (h == iw + 6) t->i_vs = vv >= ih + 3 && vv < ih + 6;
        if (inter) { if (h == 0 && vv == ih + 1) fieldv = !fieldv; } else fieldv = false; t->i_fl = fieldv;
        if (still || f % 3) { t->i_r = s; t->i_g = s >> 8; t->i_b = s >> 16; } else { t->i_r = h * 7 + f; t->i_g = (s >> 30) & 1 ? 255 : 0; t->i_b = vv * 11; }
      }
      t->poly_wr = 0; if (!pq.empty()) { t->poly_wr = 1; t->poly_a = pq.front().first; t->poly_dw = pq.front().second; pq.pop_front(); }
      t->pal1_wr = 0; t->pal2_wr = 0; if (!plq.empty()) { t->pal1_wr = t->pal2_wr = 1; t->pal1_a = plq.front().first & 127; t->pal2_a = plq.front().first; t->pal1_dw = plq.front().second & 0xffffffffffffull; t->pal2_dw = plq.front().second >> 8 & 0xffffff; plq.pop_front(); }
      if (t->a_pal1_dr != t->b_pal1_dr || t->a_pal2_dr != t->b_pal2_dr || t->a_i_hdmax != t->b_i_hdmax || t->a_i_vdmax != t->b_i_vdmax) if (badx++ < 3) printf("SIDE differs at %.3f us pal1 %d pal2 %d size %d\n", now / 1e6, t->a_pal1_dr != t->b_pal1_dr, t->a_pal2_dr != t->b_pal2_dr, t->a_i_hdmax != t->b_i_hdmax || t->a_i_vdmax != t->b_i_vdmax);
    }
    if (po) {
#ifdef DBG
#define CK(nm, sh) { static u32 q[16]; static int cnt; memmove(q + 1, q, 60); q[0] = u32(t->rootp->top__DOT__u_a__DOT__##nm); u32 z = u32(t->rootp->top__DOT__u_b__DOT__##nm); if (on && q[sh] != z && cnt++ < 6) printf("  INT %s %x %x at %.3f\n", #nm, q[sh], z, now / 1e6); }
#define CKB(nm, w) { static int cnt; u32 y = ((u32*)&t->rootp->top__DOT__u_a__DOT__##nm)[w], z = ((u32*)&t->rootp->top__DOT__u_b__DOT__##nm)[w]; if (on && y != z && cnt++ < 6) printf("  INT %s w%d %x %x at %.3f\n", #nm, w, y, z, now / 1e6); }
bool a_de_prev = t->a_o_brd == 0;
#include "ck.h"
#endif
      // A line memory read where it is being written : the official scaler already shows a wrong line there, the versions may
      // differ. Counted on its own. A late step of the vertical position is only counted, no difference is allowed there.
#define S(n) int(t->rootp->top__DOT__u_a__DOT__##n)
      if (t->o_ce) { late++; coll++; } if (int vs = S(o_vacptl) + (S(o_vacpt) << 2) + (S(o_vfrac) << 14); vs != pvac) { pvac = vs; if (!t->a_o_brd || late < 0) nlate++; late = 0; }
      { int ra[4] = {S(o_radl0), S(o_radl1), S(o_radl2), S(o_radl3)}; for (int l = 0; l < 4; l++) if (S(o_wr) >> l & 1) { int d = ra[l] - S(o_wadl); if (d >= -NEAR && d <= NEAR) coll = 0; } }
      { // Coverage : distance in clocks between the state machine of the lines and the events it may collide with
        static int ps, php, pp2, pst2, pdiv, pvl, pvf, pde; static long tread = -99, ths = -99, tline = -99, thsy = -99; int st = S(o_state), hp = S(o_hsp), p2 = S(o_vcpt_pre2), ds = S(o_divstart), hc = S(o_hcpt);
        auto ev = [&](const char *n, long d) { if (now > 1000000 && d >= -2 && d <= 2) { char b[40]; snprintf(b, 40, "%s%+ld", n, d); evt[b]++; } };
        if (ps == 3 && st == 0) { tread = oc; if (!hp || php) ev("read-hs", oc - ths); }                       // read of the line ends, sync before
        if (hp && !php) { ths = oc; ev("read-hs", tread - oc); }              // sync, read ended before
        if (p2 != pp2) { bool v = p2 == int(t->vmin) || pp2 == int(t->vmin); tline = oc; if (st != 1 || ps == 1) ev(v ? "step-first" : "step-lineend", thsy - oc); }
        if (st == 1 && ps != 1) { thsy = oc; bool v = p2 == int(t->vmin) || pp2 == int(t->vmin); ev(v ? "step-first" : "step-lineend", oc - tline); if (ps == 0 && pst2 == 1 && now > 1000000) evt["step-at-once"]++; }
        if (ds && !pdiv && S(o_divrun) && now > 1000000) { char b[40]; snprintf(b, 40, "div-restart@%d", S(o_divcpt)); if (S(o_divcpt) >= 10) evt[b]++; }
        if ((S(o_vacptl) != pvl || (S(o_vfrac) >> 11) != pvf) && t->a_o_de && pde && now > 1000000) evt["role-in-line"]++;
        pst2 = ps; ps = st; php = hp; pp2 = p2; pdiv = ds; pvl = S(o_vacptl); pvf = S(o_vfrac) >> 11; pde = t->a_o_de;
        if (aim) {
          int target = aim == 1 ? int(t->htotal) : int(t->hsstart) + 1;
          if (!hold && hc == 0 && (rh.r(0, 3) == 0 || (S(o_vcpt_pre3) >= int(t->vmin) - 1 && S(o_vcpt_pre3) <= int(t->vmin) + 1))) { hold = true; holdlines = rh.r(0, 2); holdx = std::max(1, target - int(rh.r(1, aimw))); }
          else if (hold && (holdx >= int(t->htotal) || (hc == holdx && holdlines-- <= 0))) hold = false;
        }
      }
      oc++; Out a{u32(t->a_o_r << 16 | t->a_o_g << 8 | t->a_o_b), bool(t->a_o_hs), bool(t->a_o_vs), bool(t->a_o_de), bool(t->a_o_vbl), bool(t->a_o_brd)}, b{u32(t->b_o_r << 16 | t->b_o_g << 8 | t->b_o_b), bool(t->b_o_hs), bool(t->b_o_vs), bool(t->b_o_de), bool(t->b_o_vbl), bool(t->b_o_brd)};
      if (oce) memmove(hist + 1, hist, sizeof(Out) * 15); hist[0] = a;
      if (now > 1000000) {
        if ((t->a_o_lltune ^ t->b_o_lltune) & 63) { if (badl++ < 3) printf("LLTUNE differs %x %x sub %d settled %d\n", t->a_o_lltune, t->b_o_lltune, sub, on); }
        if (hist[shift] != b) { const Out &e = hist[shift]; bad++; if (on) { if (coll < REACH) badr++; else { bads++; if (late < REACH) badk++; } } if (why > int(!on)) printf("WHY on %d sub %d phase %d frame %ld since %ld line %d x %d late %ld coll %ld t %.2f brd %d vbl %d rgb %06x %06x\n", on, sub, phase, frames, frames - f0, py, px, late, coll, now / 1e6, a.brd, a.vbl, a.rgb, b.rgb); if (rep++ < 6 || (on && bads < nrep)) printf("VIDEO differs sub %d kind %d settled %d frame %ld at %.3f us x %d y %d de %d%d hs %d%d vs %d%d vbl %d%d brd %d%d rgb %06x %06x\n", sub, k, on, frames, now / 1e6, px, py, e.de, b.de, e.hs, b.hs, e.vs, b.vs, e.vbl, b.vbl, e.brd, b.brd, e.rgb, b.rgb); }
      }
      if (on && dump && a.de) { u32 v[2] = {a.rgb, b.rgb}; fwrite(v, 4, 2, dump); }
      if (runlow > 0 && --runlow == 0) t->run = 1;
      if (a.de) { des++; if (a.rgb) lit++; px++; } else { if (px) py++; px = 0; if (a.vs) py = 0; }
      bool nf = a.vs && !pvs; pvs = a.vs; if (nf) { frames++; lastf = oc; if (on && hash) printf("HASH sub %d %08x %08x\n", sub, ha, hb); ha = hb = 0; } if (a.de && oce) ha = (ha ^ a.rgb) * 16777619u; if (b.de && oce) hb = (hb ^ b.rgb) * 16777619u;
      if (oc - lastf > 60000000 || (!big && oc - lastf > 1500000)) { printf("NO OUTPUT FRAMES sub %d\n", sub); done(2); }
      if (now < 600000) t->o_ce = 0; else switch (ce) { case 0: t->o_ce = 1; break; case 1: t->o_ce = rc.r(0, 3) != 0; break; case 2: t->o_ce = !t->o_ce; break; case 3: t->o_ce = oc % 4 == 0; break; default: if (rc.r(0, 4000) == 0) t->o_ce = !t->o_ce; else if (rc.r(0, 300) == 0) t->o_ce = 1; }
      // course of a video mode: some frames to settle, then compared; a new mode at the vertical sync (or, WILD, anywhere)
      if (nf && phase == 0 && frames - f0 >= settle && pq.empty()) { phase = 1; on = true; f0 = frames; }
      else if (nf && phase == 1 && frames - f0 == nfr / 2) { if (rs.one(4)) t->freeze = 1; if (O("RST", 0) == 2) rstend = now + u64(rstr.r(1, 2000)) * 100000; /* reset without a change of the mode */ if (wild && rs.one(2) && !O("RUN", 0)) { t->run = 0; runlow = rs.r(1000, 20000); } }
      else if (nf && phase == 1 && frames - f0 >= nfr) { phase = 2; wmid = wild ? rs.r(1, 12000) : 1; }
      else if (phase == 2 && --wmid <= 0) { if (++sub >= subs) done(0); on = false; t->run = 1; runlow = 0; setmode(); want = true; if (O("RST", 0) == 1 && rstr.one(2)) { rstend = now + u64(rstr.r(1, 2000)) * 100000; evt["reset"]++; } if (O("PAUSE", 0) && rstr.one(2)) no += u64(op / 2) * rstr.r(100, 60000); /* the output clock stops, as while its PLL is set */ phase = 3; rep = 0; }
      // hs rises some clocks after hsstart: from there to a few pixels into the next line. By default the change waits for the
      // second line of a frame, where no edge of the vertical sync can come from comparing old counts with new limits.
      if (oce) {
        if (nf) vline = 0;
        if (anyx && want && rh.one(97)) { settiming(); want = false; phase = 0; f0 = frames; evt["midchange"]++; }
        if (a.hs && !phs) { safe = t->htotal - t->hsstart - 13 + 6; vline++; } else if (safe > 0 && --safe == 0 && want && (anyline || vline == int(t->vtotal - t->vsstart) + 1)) { settiming(); want = false; phase = 0; f0 = frames; }
        phs = a.hs;
      }
    }
  }
}
