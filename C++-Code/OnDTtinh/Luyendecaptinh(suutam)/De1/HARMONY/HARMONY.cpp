/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "HARMONY"
using namespace std;

int tt = 1, l, r;

vector<int> res;

bool check (int x)
{
  int k = x, sum = 0, div = 1;
  while (x)
  {
    if (x % 10 == 0) return 0;
    sum += (x % 10);
    div *= (x % 10);
    x /= 10;
  }
  return (k % (sum + div) == 0);
}

void pre()
{
  for (int i = 36; i <= 1e9; i+= 36) 
  {
    if (check (i)) res.push_back(i);
  }
}

void solve()
{
  cin >> l >> r;
  auto it1 = lower_bound(res.begin(), res.end(), l);
  auto it2 = upper_bound(res.begin(), res.end(), r);
  cout << (it2 - it1) << '\n';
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
