/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BAI4"
using namespace std;

int tt = 1, n, sum, cnt, m;

void sub1e12()
{
  cin >> n;
  cnt = 0;
  m = n << 1;
  for (int i = 2; 1LL * i * i < m; i++) cnt += (m % i == 0 && (m / i - i + 1) % 2 == 0);
  cout << cnt << '\n';
}

void solve()
{
  cin >> n;
  cnt = 0;
  for (int i = 1; i < n; i++)
  {
    sum = 0;
    for (int j = i; sum < n; j++)
    {
      sum += j;
      if (sum == n) cnt++;
    }
  }
  cout << cnt << '\n';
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
