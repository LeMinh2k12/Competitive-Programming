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
  vector<int> a(n + 1), f(n + 1, 0);
  cin >> a[1] >> a[2];
  for (int i = 3; i <= n; i++) 
  {
    cin >> a[i];
    f[i] = f[i - 1] + (a[i] - a[i - 1] != a[i - 1] - a[i - 2]);
  }
  while (q--)
  {
    cin >> l >> r;
    if (r - l + 1 <= 2 || f[r] == f[l + 1]) cout << "YES";
    else cout << "NO";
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
