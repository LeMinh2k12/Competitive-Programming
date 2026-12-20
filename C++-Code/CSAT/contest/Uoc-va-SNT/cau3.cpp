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
long long n;

void calc ()
{
  set<long long> res;
  for (int i = 1; 1LL * i * i <= n; i++)
  {
    if (n % i == 0)
    {
      res.insert(i);
      res.insert(n / i);
    }
  }
  for (auto x : res) cout << x << ' ';
  cout << '\n';
}

void solve()
{
  cin >> n;
  calc ();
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
