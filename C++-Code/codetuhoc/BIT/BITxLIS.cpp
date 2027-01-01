/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 2e5 + 5;

int tt = 1, n, cur, res;

vector <int> BIT (maxn + 5, 0);

void up (int pos, int value)
{
  for ( ; pos <= n; pos += pos & (-pos)) BIT[pos] = max (BIT[pos], value);
}

int get (int pos)
{
  int ans = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) ans = max (BIT[pos], ans);
  return ans;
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
  for (int i = 1; i <= n; i++) a[i] = upper_bound(b.begin(), b.end(), a[i]) - b.begin();
  for (int i = 1; i <= n; i++)
  {
    cur = get (a[i] - 1) + 1; // get node <= a[i] - 1 have max value and + 1 to update instead of for (j)
    up (a[i], cur); // update node father have a[i] is baby node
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
