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

int tt = 1, l, r, res;

vector<int> uoc(maxn + 5 , 1);

void pre()
{
  for (int i = 2; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) uoc[j] += i;
  }
  for (int i = 1; i <= maxn; i++) uoc[i] -= i;
}

void solve()
{
  cin >> l >> r;
  res = 0;
  for (int i = l; i <= r; i++)
  {
    if (l <= uoc[i] && uoc[i] <= r && uoc[uoc[i]] == i && uoc[i] != i)  res++;
  }
  cout << res / 2 << '\n';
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
