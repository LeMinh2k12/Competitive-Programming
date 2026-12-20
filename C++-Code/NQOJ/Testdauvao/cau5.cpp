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
  res = 0;
  set<int> cnt;
  vector<int> a(n), b(m);
  for (auto x : a)
  {
    cin >> x;
    cnt.insert(x);
  }
  for (auto x : b)
  {
    cin >> x;
    res += (cnt.count(x));
    cnt.erase(x);
  }
  cout << res << '\n';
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
