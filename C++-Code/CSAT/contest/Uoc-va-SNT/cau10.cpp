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
long long n, k;

long long calc ()
{
  int cnt = 0;
  set<long long> uoc;
  for (int i = 1; 1LL * i * i <= n; i++)
  {
    if (n % i == 0)
    {
      uoc.insert (i);
      uoc.insert(n / i);
    }
  }
  for (auto x : uoc)
  {
    if (x > k - x) break;
    cnt += (uoc.find (k - x) != uoc.end());
  }
  return cnt;
}

void solve()
{
  cin >> n >> k;
  cout << calc () << '\n';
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
