/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, q, l, r, x;

void solve()
{
  cin >> n >> m;
  vector<int> a(n, 0);
  while (m--)
  {
    cin >> l >> r;
    for (int i = l; i <= r; i++) a[i]++;
  }
  sort (a.begin(), a.end());
  cin >> q;
  while (q--)
  {
    cin >> x;
    cout << n - (lower_bound(a.begin(), a.end(), x) - a.begin()) << '\n';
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
