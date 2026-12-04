/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BRICK"
using namespace std;

int tt = 1, n, k, l, r, x, mid;
long long sum;

void solve()
{
  cin >> n >> k;
  l = x = 1;
  r = n;
  while (l <= r)
  {
    mid = (l + r) / 2;
    sum = 1LL * mid * (mid + 1) / 2 - (n - mid);
    if (!(sum - k))
    {
      cout << n - mid << '\n';
      return;
    }
    else if (sum < k) l = mid + 1;
    else r = mid - 1;
  }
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