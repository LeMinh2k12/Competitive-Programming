/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TANGQUA"
using namespace std;

int tt = 1, n, q, x;

void solve()
{
  cin >> n >> q ;
  vector<int> a(n + 1), f(n + 1, 0);
  for (int i = 1; i <= n; i++) cin >> a[i];
  sort (a.begin() + 1, a.end());
  for (int i = 1; i <= n; i++) f[i] = f[i - 1] + a[i];
  //for (auto x : f) cout << x << ' ';
  while (q--)
  {
    cin >> x;
    auto it = upper_bound(f.begin() + 1, f.end(), x);
    cout << it - f.begin() - 1 << '\n';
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
