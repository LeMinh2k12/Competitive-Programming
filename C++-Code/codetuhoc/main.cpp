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
string s, num;
long long fb, pr, n;

set<long long> fibo;

void pre()
{
  long long a, b, c = 1;
  a = 0;
  b = 1;
  fibo.insert(0);
  while (c <= 1e18)
  {
    c = a + b;
    fibo.insert(c);
    a = b;
    b = c;
  }
}

bool check (long long x)
{
  if (x < 2) return 0;
  if (x == 2 || x == 3) return 1;
  if (x % 2 == 0 || x % 3 == 0) return 0;
  for (int i = 5; 1LL * i * i <= x; i += 6)
  {
    if (x % i == 0 || x % (i + 2) == 0) return 0;
  }
  return 1;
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

bool ktra (long long n)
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

long long st2i ()
{
  long long kq = 0;
  for (auto x : num) kq = kq * 10 + (x - '0');
  return kq;
}

void solve()
{
  cin >> s;
  fb = pr = -1;
  s += ' ';
  set<long long> res;
  for (int i = 0; i < s.size(); i++)
  {
    if (isdigit(s[i]))
    {
      num = "";
      while (s[i] == '0') i++;
      while (isdigit(s[i]))
      {
        num += s[i];
        i++;
      }
      n = st2i ();
      if (fibo.count(n)) 
      {
        fb = max (fb, n);
        res.insert(n);
      }
      if (ktra(n)) pr = max (pr, n);
    }
  }
  if (res.empty()) cout << "-1\n-1\n";
  else
  {
    for (auto x : res) cout << x << ' ';
    cout << '\n' << fb << '\n';
  }
  cout << pr << '\n';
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
