/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CAU3"
using namespace std;

int tt = 1, n, cnt;

void solve()
{
  cin >> n;
  cnt = 0;
  vector<long long> a(n);
  for (auto &x : a)
  {
    cin >> x;
    long long y = sqrtl(x);
    while (y * y > x) y--;
    while ((y + 1) * (y + 1) <= x) y++;
    if (y * y == x) cnt++;
  }
  cout << cnt << '\n';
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
