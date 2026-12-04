/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long k;
int tt = 1, n, q;

void solve()
{
  cin >> n; 
  vector<int> a(n);
  vector<long long> f(n);
  for (auto &x : a) cin >> x;
  f[0] = a[0];
  for (int i = 1; i < n; i++) f[i] = f[i - 1] + a[i];
  //for (auto x : f) cout << x << ' ';
  cin >> q;
  while (q--)
  {
    cin >> k;
    cout << lower_bound(f.begin(), f.end(), k) - f.begin() + 1 << '\n';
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
