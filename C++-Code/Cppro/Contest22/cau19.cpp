/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, q, x;

void solve()
{
  cin >> q >> x;
  vector<int> a;
  a.push_back(x);
  cout << 0 << '\n';
  q--;
  while (q--)
  {
    cin >> x;
    auto it = lower_bound(a.begin(), a.end(), x);
    cout << it - a.begin() << '\n';
    a.insert(it, x);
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
