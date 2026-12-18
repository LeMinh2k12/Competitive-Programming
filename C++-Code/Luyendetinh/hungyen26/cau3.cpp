/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1;
string s, num, k, res;

void solve()
{
  cin >> s;
  s += ' ';
  res = "";
  for (int i = 0; i < s.size(); i++)
  {
    if (isdigit(s[i]))
    {
      num = "";
      while (s[i] == '0') i++;
      while (isdigit(s[i]))
      {
        num += s[i];
        i++;
      }
      k = num;
      reverse (k.begin(), k.end());
      if (k == num)
      {
        if (k.size() > res.size()) res = k;
        else if (k.size() == res.size()) res = max (res, k);
      }
    }
  }
  if (res.empty()) cout << -1;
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
