/**
*    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "QLNV"
using namespace std;
const int maxn = 1e7 + 5;

vector<bool> p(maxn + 5, 1);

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
}

long long pw(long long a, long long b, long long mod) 
{
    long long res = 1;
    a %= mod;
    for (; b; b >>= 1, a = (__int128)a * a % mod) 
    {
        if (b & 1) res = (__int128)res * a % mod;
    }
    return res;
}

bool check(long long x) 
{
    if (x < 2) return 0;
    if (x == 2 || x == 3 || x == 5 || x == 7) return 1;
    if (x % 2 == 0 || x % 3 == 0 || x % 5 == 0 || x % 7 == 0) return 0;
    long long d = x - 1;
    int s = __builtin_ctzll(d); 
    d >>= s;
    for (long long a : {2, 13, 23, 1662803}) 
    {
        if (a % x == 0) continue;
        long long k = pw(a, d, x);
        if (k == x - 1 || k == 1) continue;
        bool ok = 0;
        for (int i = 1; i < s; i++) 
        {
            k = (__int128)k * k % x;
            if (k == x - 1) 
            {
                ok = 1;
                break;
            }
        }
        if (!ok) return 0;
    }
    return 1;
}

int tt = 1, n, m;
long long sum, res, x;

void solve()
{
  cin >> m >> n;
  res = 0;
  for (int i = 1; i <= m; i++) 
  {
    sum = 0;
    for (int j = 1; j <= n; j++) 
    {
      cin >> x;
      if (x != 0) sum += x;
      else 
      {
        if (sum > 1e7) 
        {
          res += check(sum);
          sum = 0;
        }
        else if (sum)
        {
          res += p[sum];
          sum = 0;
        }
      }
    }
    if (sum > 0 && check(sum)) res++;
  }
  cout << res;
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
