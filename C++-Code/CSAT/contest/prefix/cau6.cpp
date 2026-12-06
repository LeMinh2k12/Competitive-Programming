/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, l, r;

void solve()
{
  cin >> n >> q;
  vector<int> f(n + 1, 0), d(n + 1, 0);
  for (int x, i = 1; i <= n; f[i] = f[i - 1] + (x < 0), d[i] = d[i - 1] + (!x), i++) cin >> x;
  while (q--)
  {
    cin >> l >> r;
    if ((d[r] - d[l - 1])) cout << 0;
    else
    {
      if (f[r] - f[l - 1] & 1) cout << '-';
      else cout << '+';
    }
    cout << '\n';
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
