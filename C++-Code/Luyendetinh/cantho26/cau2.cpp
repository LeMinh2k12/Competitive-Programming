/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, t;

void solve()
{
  cin >> n >> k >> t;
  vector<int> a(n), b;
  for (auto &x : a)
  {
    cin >> x;
    if (x > k && x % t == 0) b.push_back(x);
  }
  if (b.empty()) cout << "KHONG\n0";
  else
  {
    for (auto x : b) cout << x << ' ';
    cout << '\n' << b.size();
  }
  cout << '\n';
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
