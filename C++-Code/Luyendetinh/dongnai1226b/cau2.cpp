/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, res, num;
string s;

void solve()
{
  cin >> s;
  s += 'a';
  for (int i = 0; i < s.size(); i++)
  {
    if (isdigit(s[i]))
    {
      num = 0;
      while (isdigit(s[i]))
      {
        num = num * 10 + (s[i] - '0');
        i++;
      }
      res += num;
    }
  }
  cout << res;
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
