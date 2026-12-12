/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "NHATKY"
using namespace std;

int tt = 1, n;
long long sum, cur, res, ans, mx;

void solve()
{
  cin >> n;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    if (0 < x) sum += x;
  }
  cout << sum << ' '; // pase 1
  ans = 1;
  mx = a[0];
  for (auto x : a)
  {
    if (mx < x)
    {
      ans++;
      mx = x;
    }
  }
  cout << ans << ' '; // pase 2
  cur = 1;
  res = 0;
  for (int i = 1; i < n; i++)
  {
    if (a[i - 1] <= a[i]) cur++;
    else
    {
      res = max (cur, res);
      cur = 1;
    }
  }
  cout << max (cur, res) << '\n';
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
