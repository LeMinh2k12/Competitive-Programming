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
int tt = 1, n, k, j;

void solve()
{
  cin >> n >> k;
  res = j = 0;
  vector<int> a (n);
  vector<int> cnt (1e6 + 5, 0);
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n; i++)
  {
    cnt[a[i]]++;
    while (cnt[a[i]] >= k)
    {
      res += (n - i);
      cnt[a[j]]--;
      j++;
    }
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
