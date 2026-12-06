/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long sum;
int tt = 1, n, q, l, r;

void solve()
{
  cin >> n >> q;
  sum = 0;
  vector<long long> f(n + 1, 0);
  for (int x, i = 1; i <= n; sum += x, f[i] = f[i - 1] + sum, i++) cin >> x;
  //for (auto x : f) cout << x << ' ';
  while (q--)
  {
    cin >> l >> r;
    //cout << f[l - 1] << ' ' << f[r] << '\n';
    cout << f[r] - f[l - 1] << '\n';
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
