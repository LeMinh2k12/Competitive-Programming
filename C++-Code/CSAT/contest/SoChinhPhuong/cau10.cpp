/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<long long> a(n);
  vector<bool> f(1e6 + 5, 0);
  for (auto &x : a)
  {
    cin >> x;
    f[sqrt(x)] = 1;
  }
  for (int i = 0; ; i++)
  {
    if (!f[i])
    {
      cout << 1LL * i * i << '\n';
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
