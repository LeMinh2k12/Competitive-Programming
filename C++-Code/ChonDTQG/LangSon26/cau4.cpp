/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e5 + 5;

int tt = 1, n, k, cur, res, x;

vector <int> BIT (maxn + 5);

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
  cin >> n >> k;
  vector <int> a (n + 5), b;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    b.push_back(a[i]);
  }
  sort (b.begin(), b.end());
  b.erase (unique (b.begin(), b.end()), b.end());
  //for (int i = 1; i <= n; i++) a[i] = upper_bound(b.begin(), b.end(), a[i]) - b.begin();
  for (int i = 1; i <= n; i++)
  {
    x = a[i] - k;
    if (!k) x = a[i] - 1;
    cur = get (upper_bound(b.begin(), b.end(), a[i] - k) - b.begin()) + 1;
    up (upper_bound(b.begin(), b.end(), a[i]) - b.begin(), cur);
    res = max (res, cur);
  }
  cout << res << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt;
  while (tt--) solve();
  return 0;
}
