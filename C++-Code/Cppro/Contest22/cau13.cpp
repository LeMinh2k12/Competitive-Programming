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
long long n, k, g, sum;

void solve()
{
  cin >> n >> k;
  vector<long long> a(n);
  cin >> a[0];
  g = a[0];
  for (int i = 1; i < n; i++)
  {
    cin >> a[i];
    g = __gcd(g, a[i]);
  }
  for (long long i = g; ; i += g)
  {
    sum = 0;
    for (auto x : a)
    {
      sum += i / x;
      if (sum >= k)
      {
        cout << i << '\n';
        return;
      }
    }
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
