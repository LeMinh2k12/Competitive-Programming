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

int tt = 1, n, ans, k;

vector <int> BIT (maxn + 5, 0);

void up (int pos, int value)
{
  for ( ; pos <= n; pos += pos & (-pos)) BIT[pos] = max (BIT[pos], value);
}

int get (int pos)
{
  int res = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) res = max (res, BIT[pos]);
  return res;
}

void solve()
{
  cin >> n;
  vector <int> a (n + 5), b;
  for (int i = 1; i <= n; i++) 
  {
    cin >> a[i];
    b.push_back(a[i]);
  }
  sort (b.begin(), b.end());
  b.erase (unique (b.begin(), b.end()), b.end());
  for (int i = 1; i <= n; i++) a[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin() + 1;
  for (int i = 1; i <= n; i++)
  {
    k = get (a[i] - 1) + 1;
    up (a[i], k);
    ans = max (ans, k);
  }
  cout << ans << '\n';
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
