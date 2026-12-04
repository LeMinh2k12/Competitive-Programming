/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BAI1"
using namespace std;

long long res;
int tt = 1, n, t;

void solve()
{
  cin >> n >> t;
  res = 0;
  map<int, int> cnt; // dcu code 20ph ai + aj % t == 0 debug mãi ko hiểu sao WA
  for (int x, i = 0; i < n; i++) 
  {
    cin >> x;
    res += cnt[t - x];
    cnt[x]++;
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
