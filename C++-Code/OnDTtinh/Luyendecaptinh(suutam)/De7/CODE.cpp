/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CODE"
using namespace std;

string s;
int tt = 1, res, k;

void solve()
{
  cin >> s;
  res = 0;
  for (int i = 0; i < s.size(); i++)
  {
    k = 0;
    for (int j = i; j < s.size(); j++)
    {
      k = (k * 10 + s[j] - '0') % 291;
      res += (!k);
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
