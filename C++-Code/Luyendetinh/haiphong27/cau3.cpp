/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int long long
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, res1, res2, sum;

void solve()
{
  cin >> n >> k;
  sum = res1 = res2 = 0;
  vector<int> f(k, 0), first_pos (k, -2), a(n);
  f[0] = 1;
  first_pos[0] = -1;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
    sum += a[i];
    res1 += f[((sum % k) + k) % k];
    f[((sum % k) + k) % k]++;
    if (first_pos[((sum % k) + k) % k] == -2) first_pos[((sum % k) + k) % k] = i;
    else res2 = max (res2, i - first_pos[((sum % k) + k) % k]);
  }
  cout << res1 << '\n' << res2 << '\n';
}
 
signed main() {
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
