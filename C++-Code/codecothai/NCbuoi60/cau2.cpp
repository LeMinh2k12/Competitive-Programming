/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e6 + 5;

int tt = 1, l, r;

vector<int> uoc(maxn + 5, 1), f(maxn + 5, 0);

void pre()
{
  for (int i = 2; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) uoc[j] += i;
  }
  for (int i = 2; i <= maxn; i++) uoc[i] -= i;
  f[0] = 0;
  f[1] = 0;
  for (int i = 2; i <= maxn; i++) f[i] = f[i - 1] + (uoc[i] > i);
}

void solve()
{
  cin >> l >> r;
  cout << f[r] - f[l - 1] << '\n';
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
  //for (int i = 0; i <= 50; i++) cout << uoc[i] << ' ';
  cin >> tt;
  while (tt--) solve();
  return 0;
}
