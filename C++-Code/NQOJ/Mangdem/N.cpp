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
int tt = 1, n;

void solve()
{
  cin >> n;
  res = 0;
  vector<int> cnt (3, 0);
  vector<int> a (n);
  for (auto &x : a)
  {
    cin >> x;
    cnt[x % 3]++;
  }
  res += 1LL * cnt[0] * (cnt[0] - 1) / 2;
  cout << res + 1LL * cnt[1] * cnt[2];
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
