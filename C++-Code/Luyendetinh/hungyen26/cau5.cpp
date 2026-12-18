/**
-    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "MASO"
using namespace std;
const int maxn = 1e7 + 5;

int res;
long long l, r, num;

vector<bool> p(maxn + 5, 1);
vector<int> uoc(maxn + 5, 0), pr;

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i])
    {
      for (int j = i * i; j <= maxn; j += i) p[j] = 0;
    }
  }
  for (int i = 2; i <= maxn; i++)
  {
    if (p[i]) pr.push_back(i);
  }
  for (auto x : pr)
  {
    for (int i = x; i <= maxn; i += x)
    {
      if (uoc[i] != -1)
      {
        if (i / x % x == 0) uoc[i] = -1;
        else uoc[i]++;
      }
    }
  }
}

long long ltnn(long long a, long long n, long long mod) 
{
  long long res = 1;
  a %= mod;
  for ( ; n; a = (__int128)a * a % mod, n >>= 1)
  {
    if (n & 1) res = (__int128)res * a % mod;
  }
  return res;
}

bool chck(long long n) 
{
    if (n <= maxn) return p[n];
    if ((n & 1) == 0 || n % 3 == 0 || n % 5 == 0) return 0;
    int s = __builtin_ctzll(n - 1);
    long long d = (n - 1) >> s;
    for (long long a : {2LL, 325LL, 9375LL, 28178LL, 450775LL, 9780504LL, 1795265022LL})
    {
        if (a % n == 0) continue;
        long long x = ltnn(a, d, n);
        if (x == 1 || x == n - 1) continue;
        bool ok = 1;
        for (int i = 1; i < s; i++) 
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

bool check(long long k)
{
  int cnt = 0;
  for (long long x : pr)
  {
    if (cnt == 0 && x * x * x > k) return 0;
    if (cnt == 1 && x * x > k) return 0;
    if (cnt == 2) return (k > 1 && chck(k));
    if (k % x == 0)
    {
      k /= x;
      if (k % x == 0) return 0;
      cnt++;
    }
  }
  return 0;
}

void solve()
{
  cin >> l >> r;
  res = 0;
  num = 0;
  for (long long i = l; i <= r; i++)
  {
    if (i <= 1e7 && uoc[i] == 3)
    {
      res++;
      if (res == 1) num = i;
    }
    else if (i > 1e7 && check(i))
    {
      res++;
      if (res == 1) num = i;
    }
  }
  if (!res) cout << 0 << '\n';
  else cout << res << ' ' << num << '\n';
} 
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  pre();
  //cin >> tt;
  while (tt--) solve();
  return 0;
}