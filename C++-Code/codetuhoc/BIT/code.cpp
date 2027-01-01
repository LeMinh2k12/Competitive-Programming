/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 4e6 + 5;

int tt = 1, n;

vector <int> BIT(maxn);

void update (int pos, int value)
{
  for ( ; pos <=n; pos += pos & (-pos)) BIT[pos] += value;
}

int query (int pos)
{
  int res = 0;
  for ( ; pos >= 1; pos -= pos & (-pos)) res += BIT[pos];
  return res;
}

void solve()
{
  cin >> n;
  update (3, 5);
  update (6, 2);
  update (10, 4);
  for (int i = 1; i <= n; i++) cout << BIT[i] << ' ';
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
