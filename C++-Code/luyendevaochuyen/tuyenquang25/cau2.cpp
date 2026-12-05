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

int tt = 1, q, l, r;

bool check(int x)
{
  if (x % 2 == 0) return 0;
  int sum = 0;
  while (x)
  {
    sum += (x % 10);
    x /= 10;
  }
  return (sum & 1);
}

void solve()
{
  cin >> q;
  vector<int> f(maxn + 5, 0);
  for (int i = 1; i <= maxn; i++) f[i] = f[i - 1] + check(i);
  while (q--)
  {
    cin >> l >> r;
    cout << f[r] - f[l - 1] << '\n';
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
