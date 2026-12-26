/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long res;
int tt = 1, n;

void solve()
{
  cin >> n;
  res = 0;
  vector<int> a (n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end(), greater <>());
  a.push_back(0);
  for (int i = 0; i < n; i += 3) res += a[i] + a[i + 1];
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
