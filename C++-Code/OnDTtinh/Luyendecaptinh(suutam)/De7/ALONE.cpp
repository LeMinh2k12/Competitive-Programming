/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "ALONE"
using namespace std;

string s;
int tt = 1, k, j, res, sum;

void solve()
{
  cin >> k >> s;
  res = -1;
  for (char c = 'a'; c <= 'z'; c++)
  {
    sum = j = 0;
    for (int i = 0; i < s.size(); i++)
    {
      sum += abs (s[i] - c);
      while (k < sum)
      {
        sum -= abs (s[j] - c);
        j++;
      }
      res = max (res, i - j + 1);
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
