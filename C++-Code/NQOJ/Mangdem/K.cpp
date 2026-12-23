/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, freq;

void solve()
{
  cin >> n;
  freq = 0;
  map <int, int> cnt;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    cnt[x]++;
  }
  for (auto [x, y] : cnt) freq = max (freq, y);
  for (auto [x, y] : cnt)
  {
    if (freq == y)
    {
      cout << x << ' ' << y << '\n';
      return;
    }
  }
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
  return 0;
}
