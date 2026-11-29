#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define int long long

#ifdef LOCAL
#include "dbg.h"
#else
#define dbg(...) ((void)0)
#endif

const uint64_t SEED = chrono::steady_clock::now().time_since_epoch().count();
mt19937_64 rng(SEED);

struct chash {
  static uint64_t splitmix64(uint64_t x) {
    x += 0x9e3779b97f4a7c15;
    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
    x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
    return x ^ (x >> 31);
  }

  size_t operator()(uint64_t x) const { return splitmix64(x + SEED); }

  template <class T, class U> size_t operator()(const pair<T, U> &p) const {
    return splitmix64((*this)(p.first) + p.second);
  }
};

void solve() {}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int tests = 1;
  cin >> tests; // delete when the input is one test
  while (tests--)
    solve();
}
