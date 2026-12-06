/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BAI1"
using namespace std;

int tt = 1, n, k;

void calc(int x)
{
  for (int i = sqrt(x); i > 0; i--)
  {
    if (x % i == 0)
    { 
      k = x / i;
      if (i < k && (k + i) % 2 == 0)
      {
        cout << (k + i) / 2 << ' ' << (k - i) / 2 << '\n';
        return;
      }
    }
  }
  cout << -1 << '\n';
}

void solve()
{
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    calc(x);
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
