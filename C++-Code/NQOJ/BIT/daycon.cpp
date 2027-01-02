/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "DAYCON"
#define fi first
#define se second
using namespace std;
const int maxn = 2e5 + 5;

int tt = 1, n, cur, res;

vector <int> BIT (maxn + 5);

int calc (int x)
{
  if (!x) return 0;
  int ans = 1;
  while (x)
  {
    ans *= (x % 10);
    x /= 10;
  }
  return ans;
}

void up (int pos, int value)
{
  for ( ; pos <= n; pos += pos & (-pos)) BIT[pos] = max (BIT[pos], value);
}

int get (int pos)
{
  int ans = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) ans = max (ans, BIT[pos]);
  return ans;
}

void solve()
{
  cin >> n;
  vector <int> b;
  vector <pair <int, int>> a (n + 5);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i].fi;
    a[i].se = calc (a[i].fi);
    b.push_back(a[i].fi);
  }
  sort (b.begin(), b.end());
  b.erase (unique (b.begin(), b.end()), b.end());
  for (int i = 1; i <= n; i++)
  {
    int pos = upper_bound(b.begin(), b.end(), a[i].fi) - b.begin();
    cur = get (pos - 1) + a[i].se;
    up (pos, cur);
    res = max (res, cur);
  }
  cout << res << '\n';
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