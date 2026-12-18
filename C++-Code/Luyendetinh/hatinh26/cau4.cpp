/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m, res;

void solve()
{
  cin >> n >> m;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  res = 0;
  for (int i = 0; i < n; i++)
  {
    vector<int> b;
    for (int j = i; j < n; j++)
    {
      b.insert(lower_bound(b.begin(), b.end(), a[j]), a[j]);
      if (b[(b.size() - 1) / 2] == m) res++;
    }
  }
  cout << res;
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
