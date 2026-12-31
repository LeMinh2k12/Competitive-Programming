/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "GCD"
using namespace std;
const int mod = 1e9 + 7;

bool ok;
int tt = 1, n, m;
__uint128_t g, l;
long long res;

void solve()
{
  cin >> n >> m;
  vector <int> a (n), b (m);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  if (n == 1)
  {
    ok = 0;
    for (auto x : b)
    {
      if (x % a[0] == 0)
      {
        ok = 1;
        break;
      }
    }
    if (ok) cout << a[0] % mod << '\n';
    else cout << 1 << '\n';
    return;
  }
  else
  {
    g = l = 1;
    for (auto x : a) g *= x;
    for (auto x : b) l *= x;
    res = __gcd (g, l) % mod;
    cout << res << '\n'; 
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
