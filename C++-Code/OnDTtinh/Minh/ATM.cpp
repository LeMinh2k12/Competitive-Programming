/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, s, res;

void solve()
{
  cin >> n >> s;
  vector <int> a (n + 5), v;
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = n; 0 < i; i--)
  {
    res += (s / a[i] * a[i]) / a[i];
    v.push_back((s / a[i] * a[i]) / a[i]);
    s %= a[i];
  }
  cout << res << '\n';
  for (int i = v.size() - 1; -1 < i; i--) cout << v[i] << ' ';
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
