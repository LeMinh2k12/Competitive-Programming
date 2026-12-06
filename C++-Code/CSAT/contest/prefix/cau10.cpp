/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, x;

void solve()
{
  cin >> n >> q;
  vector<long long> a(n), f(n + 1, 0);
  for (auto &k : a) cin >> k;
  sort(a.begin(), a.end());
  for (int i = 1; i <= n; i++) f[i] = f[i - 1] + a[i - 1];
  while (q--)
  {
    long long x;
    cin >> x;
    int it = upper_bound(a.begin(), a.end(), x) - a.begin();
    cout << f[it] + (n - it) * x << '\n';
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
