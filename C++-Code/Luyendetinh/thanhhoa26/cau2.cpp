/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string s;
int tt = 1, t, cur, res;

void solve()
{
  cin >> s;
  cur = res = 0;
  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] == 'A' || s[i] == 'N' || s[i] == 'H')
    {
      res = max (res, cur);
      cur = 0;
    }
    else cur++;
  }
  res = max (cur, res);
  if (res == 0) cout << -1;
  else cout << res;
  cout << '\n';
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
