/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "BRICK"
using namespace std;

int tt = 1, n, k;
long long cur, sum; 

void solve()
{
  cin >> n >> k;
  cur = sum = 0;
  while (1)
  {
    cur++;
    sum += cur;
    if (sum - n + cur == k)
    {
      cout << n - cur << '\n';
      return;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
