/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAU2"
using namespace std;

int tt = 1, n, m;
long long sum;

void solve()
{
  cin >> n >> m;
  sum = 0;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end(), greater<>());
  for (int i = 0; i < m; i++) sum += a[i];
  cout << sum << '\n';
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
