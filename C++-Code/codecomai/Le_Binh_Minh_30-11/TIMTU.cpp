/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TIMTU"
using namespace std;

string s, res, tmp;
int tt = 1;

void solve()
{
  getline (cin, s);
  res = tmp = "";
  s = s + ' ';
  for (auto &c : s) c = toupper(c);
  int m = (int)s.size() - 1;
  for (int i = 0; i < m; i++)
  {
    if (s[i] != ' ')
    {
      tmp = "";
      while (s[i] != ' ')
      {
        tmp += s[i];
        i++;
      }
      if (tmp.size() >= res.size()) res = tmp;
      i--;
      //cout << tmp << ' ' << res << '\n';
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
