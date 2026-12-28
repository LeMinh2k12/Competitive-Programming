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
int tt = 1;

void solve()
{
  cin >> s;
  for (int i = 1; i <= s.size(); i++)
  {
    ok = 1;
    if (s.size() % i != 0) continue;
    for (int j = i; j < s.size(); j++)
    {
      if (s[j] != s[j - i])
      {
        ok = 0;
        break;
      }
    }
    if (ok)
    {
      cout << s.size() / i << s.substr (0, i) << '\n';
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
