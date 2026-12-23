/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, x;
long long n;

vector<long long> res (21);

long long calc (long long x, long long res)
{
  if (x <= 1) return res;
  else return calc (x - 1, res * x);
}

void pre()
{
  for (int i = 1; i <= 20; i++) res[i] = calc (i, 1);
}

void solve()
{
  cin >> x;
  cout << res[x] << '\n';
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
