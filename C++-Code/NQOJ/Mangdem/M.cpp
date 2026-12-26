/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long sum;
int tt = 1, n, res;

void solve()
{
  cin >> n;
  sum = 0;
  res = 1;
  vector<int> a (n);
  map<int, int> cnt;
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
    cnt[x]++;
  }
  cout << sum << '\n';
  for (auto [x, y] : cnt) res = max (res, y);
  if (res == 1) cout << -1;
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
