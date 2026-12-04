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

int tt = 1, n, q, k;

vector<int> p(maxn + 5, 0), f(maxn + 5, 0);

void pre()
{
  for (int i = 2; i <= n; i++)
  {
    if (!p[i])
    {
      for (int j = i; j <= n; j += i) p[j] = i;
    }
    f[p[i]]++;
  }
  for (int i = 2; i <= n; i++) f[i] += f[i - 1];
}

void solve()
{
  cin >> n >> q;
  pre();
  while (q--)
  {
    cin >> k;
    cout << f[k] << '\n';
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
