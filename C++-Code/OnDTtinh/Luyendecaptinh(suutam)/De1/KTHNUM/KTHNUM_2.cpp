/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "KTHNUM"
using namespace std;

int tt = 1, n, x, y, a, b, c, q, t, k;

void solve()
{
  cin >> n >> x >> y >> a >> b >> c >> q;
  vector<int> f1(n + 1), f2;
  f1[1] = x;
  f1[2] = y;
  f1[3] = ((f1[1] * a + f1[2] * b) % c + c) % c;
  for (int i = 4; i <= n; i++) f1[i] = ((f1[i - 3] + f1[i - 2] * a + f1[i - 1] * b) % c + c) % c;
  f2 = f1;
  sort (f2.begin() + 1, f2.end(), greater<>());
  f2.erase (unique(f2.begin() + 1, f2.end()), f2.end());
  /*for (auto x : f1) cout << x << ' ';
  cout << '\n';
  for (auto x : f2) cout << x << ' ';
  cout << '\n';*/
  while (q--)
  {
    cin >> t >> k;
    if (t == 1) cout << f1[k];
    else cout << f2[k];
    cout << '\n';
  }
}
 
signed main() {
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
