/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, l, r, res, sum;

void solve()
{
  cin >> n;
  l = res = 0;
  r = n - 1;
  sum = 0;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  sort (a.begin(), a.end());
  while (sum != 0)
  {
    if (sum > 0)
    {
      sum -= a[r];
      r--;
      res++;
    }
    else
    {
      sum -= a[l];
      l++;
      res++;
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
