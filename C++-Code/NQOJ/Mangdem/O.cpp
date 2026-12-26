/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

bool ok;
string s;
int tt = 1, l, r, res;

void solve()
{
  cin >> s;
  res = ok = 0;
  vector<int> cnt (26, 0);
  for (auto c : s) cnt[c - 'a']++;
  for (auto x : cnt)
  {
    res += (x - (x & 1));
    if (x & 1) ok = 1;
  }
  cout << res + ok;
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
