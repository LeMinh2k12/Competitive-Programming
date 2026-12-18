/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, l, r;
long long res;

void solve()
{
  cin >> n;
  res = l = 0;
  r = n - 1;
  vector<int> a(n), c;
  for (int i = 0; i < n; i++) 
  {
    cin >> a[i];
    res += a[i];
  }
  sort (a.begin(), a.end());
  while (l < r)
  {
    c.push_back(a[l]);
    c.push_back(a[r]);
    l++;
    r--;
  }
  if (n & 1) c.push_back(a[l - 1]);
  //cout << res << '\n';
  //for (auto x : c) cout << x << ' ';
  for (int i = 1; i < n; i++) res += max (0, c[i] - c[i - 1]);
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
