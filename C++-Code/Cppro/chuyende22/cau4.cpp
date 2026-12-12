/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, m;

void solve()
{
  cin >> n >> m;
  vector<int> a(n), b(m), res;
  map<int, int> cnt;
  for (auto &x : a)
  {
    cin >> x;
    cnt[x]++;
  }
  for (auto &x : b)
  {
    cin >> x;
    if (cnt[x])
    {
      cnt[x] = 0;
      res.push_back(x);
    }
  }
  sort (res.begin(), res.end());
  for (auto x : res) cout << x << ' ';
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
