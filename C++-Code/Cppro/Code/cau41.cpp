/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<int> a(2 * n + 1);
  for (int i = 0; i < n; i++) cin >> a[i];
  sort (a.begin(), a.end());
  for (int i = 1; i < 2 * n; i++)
  {
    if (a[i] - a[i - 1] == 1)
    {
      cout << a[i] << ' ' << a[i - 1];
      return;
    }
  }
  cout << -1 << '\n';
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
