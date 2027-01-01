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

int tt = 1, n, q, k, x, y, z;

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
  cin >> n >> q;
  vector <int> a (n + 5);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    up (i, a[i]);
  }
  while (q--)
  {
    cin >> k;
    if (k == 1)
    {
      cin >> x >> y;
      up (x, y);
      a[x] += y;
    }
    else
    {
      cin >> z;
      cout << get (z) << '\n';
    }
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
