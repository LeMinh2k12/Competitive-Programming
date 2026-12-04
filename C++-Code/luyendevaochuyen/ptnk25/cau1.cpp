/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, cur, res;
string s;

void solve()
{
  cin >> s;
  if (s == "ONLINE") cur++;
  else
  {
    res = max (res, cur);
    cur = 0;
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
  res = cur = 0;
  cin >> tt;
  while (tt--) solve();
  cout << max (res, cur);
  return 0;
}
