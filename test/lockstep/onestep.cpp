// Both versions from the same random state, one clock, same state afterwards? See onestep.py.
#include "Vtop.h"
#include "Vtop___024root.h"
#include "verilated.h"
#include "one.h"
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <map>
typedef uint32_t u32; typedef uint64_t u64;
static u64 st = 88172645463325252ull; static u32 rn() { st ^= st << 13; st ^= st >> 7; st ^= st << 17; return u32(st >> 13); }
static u32 fav[4];
static u32 val(int w) { // numbers near each other, so that comparisons of all kinds happen
  u32 m = w >= 32 ? ~0u : (1u << w) - 1, r = rn(), v;
  if (w < 5) return r & m;
  switch (r & 7) { case 0: case 1: case 2: v = fav[(r >> 3) & 3] + (r >> 5) % 5 - 2; break; case 3: v = fav[(r >> 3) & 3] * 2 + (r >> 5) % 5 - 2; break; case 4: v = (r >> 5) % 20; break; case 5: v = m - (r >> 5) % 4; break; default: v = rn(); }
  return v & m;
}
template <class T> static void put(T &x, int w, u32 (*f)(int) = val) { u32 *p = (u32 *)&x; if constexpr (sizeof(T) <= 4) x = f(w); else { for (int i = 0; i * 32 < w; i++) { u32 v = rn() & 1 ? rn() : rn() & 1 ? 0 : ~0u; int left = w - i * 32; p[i] = left < 32 ? v & ((1u << left) - 1) : v; } } }
int main(int c, char **v) {
  long n = c > 1 ? atol(v[1]) : 100000; st += (c > 2 ? atol(v[2]) : 1) * 7919ull * 104729ull; for (int i = 0; i < 20; i++) rn(); Verilated::threadContextp()->threads(1); Verilated::randReset(0); Vtop *t = new Vtop; auto *r = t->rootp;
  std::map<std::string, long> cnt; long bad = 0, badl = 0;
  auto clk = [&](int m) { t->i_clk = m & 1; t->o_clk = m >> 1 & 1; t->avl_clk = m >> 2 & 1; t->poly_clk = m >> 3 & 1; t->pal1_clk = m >> 4 & 1; t->pal2_clk = m >> 5 & 1; t->eval(); };
  auto chk = [&](const char *when, long k, long &b) { bool any = false; for (int i = 0; i < ND; i++) { u32 *p = (u32 *)&r->top__DOT__DIFF; if (p[i / 32] >> (i % 32) & 1) { any = true; if (cnt[std::string(when) + " " + NAMES[i]]++ == 0 && cnt.size() < 40) printf("%s %s differs in trial %ld\n", when, NAMES[i], k); } } b += any; };
  t->reset_na = 0; t->ld = 0; clk(0); clk(63); clk(0); t->reset_na = 1; for (int i = 0; i < 4; i++) { clk(63); clk(0); }
  for (long k = 0; k < n; k++) {
    for (auto &x : fav) { x = rn() % (rn() & 1 ? 4096 : 700); }
#define X(nm, w) put(r->top__DOT__R_##nm, w);
    REGS
#undef X
#define L3(nm) while ((r->top__DOT__R_##nm & 3) == 3) r->top__DOT__R_##nm = rn() & 3;   // values that the types of the original exclude
    L3(avl_state) L3(o_copy) L3(o_ibuf0) L3(o_ibuf1) L3(o_obuf0) L3(o_obuf1)
#define X(nm, w) put(t->nm, w);
    INS
#undef X
    t->ld = 1; clk(63); chk("load", k, badl); t->ld = 0; clk(0);
#define X(nm, w) put(t->nm, w);
    INS
#undef X
    t->reset_na = rn() % 64 != 0; clk(0); int m = rn() & 1 ? 63 : rn() & 63; clk(m); chk("step", k, bad); clk(0); if (!t->reset_na) { t->reset_na = 1; clk(0); clk(63); clk(0); clk(63); clk(0); }
  }
  printf("ONESTEP %ld trials, %d registers, %d compared: %ld loads differ, %ld steps differ |", n, NREG, ND, badl, bad); for (auto &x : cnt) printf(" %s:%ld", x.first.c_str(), x.second); printf("\n");
}
