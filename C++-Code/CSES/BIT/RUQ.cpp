/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 2e5 + 5;

int tt = 1, n, q, k, l, r, v;

vector <int> BIT (maxn + 5);

void up (int pos, int value)
{
  for ( ; pos <= n; pos += pos & (-pos)) BIT[pos] += value;
}

int get (int pos)
{
  int res = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) res += BIT[pos];
  return res;
}

void solve()
{
  cin >> n >> q;
  vector <int> a (n + 5);
  for (int i = 1; i <= n; i++) cin >> a[i];
  //for (int i = 1; i <= n; i++) cout << BIT[i] << ' ';
  //cout << '\n';
  while (q--)
  {
    cin >> k;
    if (k == 1)
    {
      cin >> l >> r >> v;
      up (l, v);
      up (r + 1, -v);
    }
    else
    {
      cin >> v;
      cout << a[v] + get (v) << '\n';
    }
  }
  //for (int i = 1; i <= n; i++) cout << BIT[i] << ' ';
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
