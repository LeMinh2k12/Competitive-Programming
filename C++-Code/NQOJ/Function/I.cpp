/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, res, n;

int mn (int x, int y, int z)
{
  return min ({x, y, z});
}

void solve()
{
  cin >> n;
  res = -1e9;
  vector <int> a (n);
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n - 2; i++) res = max (res, mn (a[i], a[i + 1], a[i + 2]));
  cout << "Gia tri lon nhat Huy co the nhan duoc la: " << res << '\n';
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
