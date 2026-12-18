/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = sqrt(1e9) + 5;

int tt = 1, n;

vector<int> pr;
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
  pr.push_back(2);
  for (int i = 3; i <= maxn; i += 2)
  {
    if (p[i]) pr.push_back(i);
  }
}

long long ltn (long long x, long long y, long long mod)
{
  long long res = 1;
  for ( ; y; x = (__int128)x * x % mod, y >>= 1)
  {
    if (y & 1) res = (__int128)res * x % mod;
  }
  return res;
}

bool check (long long n)
{
  if (n < 2) return 0;
  if (n == 2 || n == 3 || n == 5) return 1;
  if ((n & 1) == 0 || n % 3 == 0 || n % 5 == 0) return 0;
  int s = __builtin_ctzll(n - 1);
  long long d = (n - 1) >> s;
  for (long long a : {2LL, 325LL, 9375LL, 28178LL, 450775LL, 9780504LL, 1795265022LL}) 
  {
    if (a % n == 0) continue;
    long long x = ltn(a, d, n);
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

void solve()
{
  cin >> n;
  vector<pair<int, int>> res;
  for (auto x : pr)
  {
    if (n < 4 + x * x) break;
    if (check (4 + x * x)) res.push_back({x, 4 + x * x});
  }
  if (res.empty()) cout << "-1\n";
  else
  {
    for (auto x : res) cout << 2 << ' ' << x.first << ' ' << x.second << '\n';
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
  pre();
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
