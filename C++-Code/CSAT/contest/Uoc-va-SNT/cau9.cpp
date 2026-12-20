/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1;
__uint128_t res;
long long n;

__uint128_t ltn (__uint128_t x, __uint128_t y, __uint128_t mod)
{
  __uint128_t res = 1;
  for ( ; y; x = (__int128)x * x % mod, y >>= 1)
  {
    if (y & 1) res = (__int128)res * x % mod;
  }
  return res;
}

bool check (__uint128_t n)
{
  if (n < 2) return 0;
  if (n == 2 || n == 3 || n == 5) return 1;
  if ((n & 1) == 0 || n % 3 == 0 || n % 5 == 0) return 0;
  int s = __builtin_ctzll(n - 1);
  __uint128_t d = (n - 1) >> s;
  for (__uint128_t a : {2LL, 325LL, 9375LL, 28178LL, 450775LL, 9780504LL, 1795265022LL})
  {
    if (a % n == 0) continue;
    __uint128_t x = ltn(a, d, n);
    if (x == 1 || x == n - 1) continue;
    bool ok = 1;
    for (int r = 1; r < s; ++r)
    {
      x = (__int128)x * x % n;
      if (x == n - 1)
      {
        ok = 0;
        break;
      }
    }
    if (ok) return 0;
  }
  return 1;
}
void print ()
{
  string ans = "";
  while (res)
  {
    ans += (res % 10) + '0';
    res /= 10;
  }
  reverse(ans.begin(), ans.end());
  cout << ans << '\n';
}

void solve()
{
  cin >> n;
  if (n < 4)
  {
    cout << 4 << '\n';
    return;
  }
  res = sqrtl (n);
  if (res * res <= n) res++;
  if (res % 2 == 0) res++;
  while (!check (res)) res += 2;
  res *= res;
  print();  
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
