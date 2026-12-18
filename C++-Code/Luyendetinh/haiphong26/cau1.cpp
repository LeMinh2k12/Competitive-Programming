/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string s;
int tt = 1, res;

bool check ()
{
  int sum = 0;
  for (auto &c : s) sum += (c - '0');
  return ((s[s.size() - 1] == '0' || s[s.size() - 1] == '5') && sum % 5 == 0);
}

void solve()
{
  cin >> s;
  res += check();
}
 
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  res = 0;
  cin >> tt;
  while (tt--) solve();
  cout << res;
  return 0;
}
