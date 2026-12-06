/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAPSO"
using namespace std;

long long res;
int tt = 1, n, l, r;

vector<int> a (200005);

void sub1()
{
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j < n; j++) res += (l <= a[i] + 2 * a[j] && a[i] + 2 * a[j] <= r);
  }
  cout << res;
}

void sub2()
{
  for (int i = 0; i < n; i++)
  {
    int x = (l > a[i]) * ((l - a[i] + 1) / 2);
    int y = (r - a[i]) / 2;
    if (x > y) continue;
    auto it1 = lower_bound(a.begin() + i + 1, a.end(), x), it2 = upper_bound(a.begin() + i + 1, a.end(), y);
    res += (it2 - it1);
  }
  cout << res;
}

void solve()
{
  cin >> n >> l >> r;
  for (int i = 0; i < n; i++) cin >> a[i];
  if (n <= 2e3) sub1();
  else sub2();
  cout << '\n';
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
