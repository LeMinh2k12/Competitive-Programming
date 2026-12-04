/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;
long long l, r, mid, res, k, sum;

void solve()
{
  cin >> n >> k;
  res = 0;
  vector<long long> a(n);
  for (auto &x : a) cin >> x;
  l = 1;
  r = *min_element(a.begin(), a.end()) * k;
  while (l <= r)
  {
    mid = (l + r) / 2;
    sum = 0;
    for (auto x : a) sum += mid / x;
    if (sum >= k) 
    {
      res = mid;
      r = mid - 1;
    }
    else l = mid + 1;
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
