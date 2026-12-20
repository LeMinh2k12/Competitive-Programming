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
int tt = 1, res, l, r;

void solve()
{
  cin >> s;
  l = 0;
  res = r = -1;
  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] != 'A' && s[i] != 'N' && s[i] != 'H') 
    {
      r++;
      res = max (res, r - l + 1);
    }
    else
    {
      l = i + 1; 
      r = i;
    }
  }
  cout << res << '\n';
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
