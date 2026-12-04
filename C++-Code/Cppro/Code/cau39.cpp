/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long res;
int tt = 1, n, m, l, r;

void solve()
{
  cin >> n >> m;
  res = 0;
  vector<int> a(n), cnt(n + 1, 0);
  for (auto &x : a) cin >> x;
  while (m--)
  {
    cin >> l >> r;
    l--;
    cnt[l]++;
    cnt[r]--;
  }
  for (int i = 1; i < n; i++) cnt[i] += cnt[i - 1];
  sort (a.begin(), a.end());
  sort (cnt.begin(), cnt.end() - 1);
  for (int i = 0; i < n; i++) 
  {
    res += 1LL * cnt[i] * a[i];
    //cout << cnt[i] << ' ' << a[i] << '\n';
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
