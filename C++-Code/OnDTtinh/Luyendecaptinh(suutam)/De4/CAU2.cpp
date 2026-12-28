/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e6 + 5;

int tt = 1, n, l, r, q;

vector<int> uoc (maxn + 5, 1);

void pre()
{
  for (int i = 2; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) uoc[j]++;
  }
}

void solve()
{
  cin >> n >> q;
  vector<int> a (n), f (n);
  for (auto &x: a) cin >> x;
  f[0] = uoc[a[0]];
  for (int i = 1; i < n; i++) f[i] = f[i - 1] + uoc[a[i]];
  while (q--)
  {
    cin >> l >> r;
    if (l == 1) cout << f[r - 1];
    else cout << f[r - 1] - f[l - 2];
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
  pre();
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
