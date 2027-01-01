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

int tt = 1, n, ans;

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
  cin >> n;
  ans = 0;
  vector <int> a (n + 5), b;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    b.push_back(a[i]);
    BIT[i] = 0;
  }
  sort (b.begin(), b.end  ());
  b.erase (unique (b.begin(), b.end()), b.end());
  for (int i = 1; i <= n; i++) a[i] = lower_bound(b.begin(), b.end(), a[i]) - b.begin() + 1;
  for (int i = n; i > 0; i--)
  {
    ans += get (a[i] - 1);
    up (a[i], 1);
  }
  cout << ans << '\n';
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
