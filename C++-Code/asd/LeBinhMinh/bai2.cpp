/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, res;
string a, b;

void solve()
{
  cin >> a >> b;
  res = 0;
  vector<int> d1(26, 0), d2(26, 0);
  for (auto c : a) d1[c - 'a']++;
  for (auto c : b) d2[c - 'a']++;
  for (int i = 0; i < 26; i++) res += abs (d1[i] - d2[i]);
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
