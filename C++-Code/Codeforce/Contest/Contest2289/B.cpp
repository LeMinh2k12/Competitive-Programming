/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, res;

void solve()
{
  cin >> n >> k;
  res = 0;
  vector<int> a(n + 5), f(n + 5);
  for (int i = 1; i <= n; i++) cin >> a[i];
  //f[0] = (a[0] == a[1]);
  for (int i = 1; i < n; i++) f[i] = f[i - 1] + (a[i] == a[i + 1]);
  for (int i = 1; i <= k; i++)
  {
    if (f[n - k + i - 1] - f[i - 1] == n - k) res++;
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
