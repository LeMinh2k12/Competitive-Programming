/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, l, k;

void solve()
{
  cin >> n >> q;
  vector<long long> a(n + 1), f(n + 1, 0), s(n + 1, 0);
  for (int i = 1; i <= n; f[i] = f[i - 1] + a[i], i++) cin >> a[i];
  s[n] = a[n];
  for (int i = n - 1; i > 0; i--) s[i] = s[i + 1] + a[i];
  while (q--)
  {
    cin >> l >> k;  
    if (l + k - 1 > n) cout << s[l] + f[l + k - 1 - n];
    else cout << s[l] - s[l + k];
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
