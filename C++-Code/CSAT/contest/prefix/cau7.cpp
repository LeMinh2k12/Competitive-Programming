/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, l, r;

void solve()
{
  cin >> n >> q;
  vector<long long> a(n + 1), f(n + 1, 0), s(n + 2, 0);
  f[0] = s[n + 1] = 1e9;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + (a[i] - a[i - 1]) * (a[i] > a[i - 1]);
  }
  for (int i = n; i > 0; i--) s[i] = s[i + 1] + (a[i] - a[i + 1]) * (a[i] > a[i + 1]);
  while (q--)
  {
    cin >> l >> r;
    if (l <= r) cout << f[r] - f[l];
    else cout << s[r] - s[l];
    cout << '\n';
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
