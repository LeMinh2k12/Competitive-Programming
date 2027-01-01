/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 3e5 + 5;

string s;
int tt = 1, n, q, k, l, r, x, y;

vector < vector <int>> BIT (3, vector <int> (maxn + 5));

int calc (char c)
{
  if (isupper(c)) return 0;
  else if (islower(c)) return 1;
  return 2;
}

void up (int t, int pos, int value)
{
  for ( ; pos <= n; pos += pos & (-pos)) BIT[t][pos] += value;
}

int get (int t, int pos)
{
  int ans = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) ans += BIT[t][pos];
  return ans;
}

int glr (int t, int l, int r)
{
  return get (t, r) - get (t, l - 1);
}

void solve()
{
  cin >> n >> q >> s;
  s = ' ' + s;
  for (int i = 1; i <= n; i++) up (calc (s[i]), i, 1);
  while (q--)
  {
    cin >> k >> l >> r;
    if (k == 1)
    {
      x = calc (s[l]);
      y = calc (s[r]);
      if (x != y)
      {
        up (x, l, -1);
        up (x, r, 1);
        up (y, l, 1);
        up (y, r, -1);
      }
      swap (s[l], s[r]);
    }
    else cout << (6 <= r - l + 1 && glr (0, l, r) && glr (1, l, r) && glr (2, l, r)) << '\n';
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
