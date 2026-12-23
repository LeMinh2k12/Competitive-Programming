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
int tt = 1, n, l, r, res;

void solve()
{
  cin >> n >> s;
  res = 1; // 1 th luon la doi xung
  for (int i = 0; i < s.size(); i++)
  {
    l = r = i; // doi le
    while (-1 < l && r < s.size() && s[l] == s[r])
    {
      l--;
      r++;
    }
    res = max (res, r - l - 1);
    l = i;
    r = i + 1; // doi chan
    while (-1 < l && r < s.size() && s[l] == s[r])
    {
      l--;
      r++;
    }
    res = max (res, r - l - 1);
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
