/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "MUCGIA"
using namespace std;

int tt = 1, n, q, l, r;

void solve()
{
  cin >> n >> q;
  vector<int> a(n + 1);
  vector<long long> f(n + 1, 0);
  for (int i = 1; i <= n; i++) cin >> a[i];
  sort (a.begin() + 1, a.end());
  for (int i = 1; i <= n; i++) f[i] = f[i - 1] + a[i];
  while (q--)
  {
    cin >> l >> r;
    auto it1 = lower_bound(a.begin() + 1, a.end(), l) - a.begin();
    auto it2 = upper_bound(a.begin() + 1, a.end(), r) - a.begin();
    if (it1 - it2 == 0) cout << "0 0";
    else
    {
      cout << it2 - it1 << ' '; // số lượng
      if (it1 == 0) cout << f[it2 - 1];
      else cout << f[it2 - 1] - f[it1 - 1];
    }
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
