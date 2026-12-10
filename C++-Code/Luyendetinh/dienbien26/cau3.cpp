/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k;

void solve()
{
  cin >> n >> k;
  vector<int> a(n), b;
  for (auto &x : a)
  {
    cin >> x;
    if (x % k == 0) b.push_back(x);
  }
  cout << b.size() << '\n';
  sort (b.begin(), b.end());
  sort (a.begin(), a.end());
  for (auto x : b) cout << x << ' ';
  cout << '\n';
  for (int i  = 1; i < n; i++)
  {
    if (a[i] - a[i - 1] > 1)
    {
      cout << a[i - 1] + 1;
      return;
    }
  }
  cout << a[n - 1] + 1;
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
