/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k;

map<int, int> f;
vector<int> debug;

int calc (int x)
{
  if (x <= k || (x + k) & 1) return 1;
  if (f.count (x)) return f[x]; 
  f[x] = calc ((x + k) / 2) + calc ((x - k) / 2);
  debug.push_back(f[x]);
  return f[x];
}

void solve()
{
  cin >> n >> k;
  cout << calc (n) << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt;
  while (tt--) solve();
  for (auto x : debug) cout << x << ' ';
  return 0;
}
