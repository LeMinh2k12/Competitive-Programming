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

int tt = 1, n, l, r, x, y, res;

vector <int> BIT (maxn + 5, 0);

void up (int pos, int value)
{
  for ( ; pos <= n; pos += pos & (-pos)) BIT[pos] += value;
}

int get (int pos)
{
  int ans = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) ans += BIT[pos];
  return ans;
}

void solve()
{
  cin >> n >> l >> r;
  res = 0;
  fill (BIT.begin(), BIT.end(), 0);
  vector <int> a (n + 5), b;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    b.push_back(a[i]);
  }
  sort (b.begin(), b.end());
  b.erase (unique (b.begin(), b.end()), b.end());
  for (int i = 1; i <= n; i++)
  {
    x = l - 2 * a[i];
    y = r - 2 * a[i];
    auto il = lower_bound(b.begin(), b.end(), x) - b.begin() + 1;
    auto it = upper_bound(b.begin(), b.end(), y) - b.begin();
    if (il <= it) res += get(it) - get(il - 1);
    up (lower_bound(b.begin(), b.end(), a[i]) - b.begin() + 1, 1);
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
