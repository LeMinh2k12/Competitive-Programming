/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, j, res;

void solve()
{
  cin >> n;
  res = j = 0;
  vector<bool> f(n, 1);
  vector<int> a(n), b;
  for (int x, i = 0; i < n; i++)
  {
    cin >> x;
    a[i] = x;
    f[x] = 0;
  }
  for (int i = 1; i <= 2 * n; i++)
  {
    if (f[i]) b.push_back(i);
  }
  sort (a.begin(), a.end());
  for (int i = 0; i < n; i++)
  {
    if (a[i] > b[j])
    {
      res++;
      j++;
    }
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
