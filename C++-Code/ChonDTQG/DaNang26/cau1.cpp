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
const int maxn = 3e5 + 5;

int tt = 1, n, res;

vector <int> BIT (maxn + 5);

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
  cin >> n;
  res = 0;
  fill (BIT.begin(), BIT.end(), 0);
  vector <int> a (n + 5), b, l (n + 5), r (n + 5);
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
    l[i] = get (a[i] - 1);
    up (a[i], 1);
  }
  fill (BIT.begin(), BIT.end(), 0);
  for (int i = n; i > 0; i--)
  {
    r[i] = get (a[i] - 1);
    res += l[i] * r[i];
    up (a[i], 1);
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
