/**
 *    author:  Lee Min
**/

#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TIMSO"
using namespace std;

unsigned long long a, b, n, res;
int tt = 1, T;

void calc() // try chu kì + trâu
{
  unsigned long long g = __gcd(a, b);
  unsigned long long l = (unsigned long long)(a / g) * b, k = l / a + l / b - 1; // kc của 1 chu kì + số phần tử trong 1 chu kì
  unsigned long long w = (n - 1) / k, o = (n - 1) % k + 1; // số chu kì đã qua + phần du
  unsigned long long ck = w * l; // chu kì % == 0
  unsigned long long x = ck + a, y = ck + b, cur = 0; // base sum
  while (1)
  {
    if (x < y)     
    { 
      cur = x; 
      x += a; 
    }
    else if (y < x) 
    { 
      cur = y; 
      y += b; 
    }
    else            
    { 
      cur = x; 
      x += a; 
      y += b; 
    }
  if (--o == 0) break;
  }
  res = cur;
  cout << res;
} 

void solve()
{
  cin >> a >> b >> n;
  if (a == b) cout << 1LL * a * n;
  else calc();
  cout << '\n';
}

int main() 
{
    if (FILE *f = fopen(TASK ".inp", "r")) 
    {
        fclose(f);
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    cin >> tt;
    T = tt;
    while (tt--) solve();
    return 0;
}