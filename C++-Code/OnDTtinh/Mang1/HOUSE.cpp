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
int tt = 1, n, res;

void solve()
{
  cin >> n >> s;
  res = 0;
  for (int i = 0; i < s.size() - 2; i++)
  {
    if (s[i] == s[i + 1] && s[i] == s[i + 2])
    {
      res++;
      s[i + 1] = 'A';
      i++;
    }
    else if (s[i] == s[i + 1]) 
    {
      res++;
      s[i] = 'A';
      i++;
    }
  }
  if (2 < s.size() && s[s.size() - 1] == s[s.size() - 2]) res++;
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
