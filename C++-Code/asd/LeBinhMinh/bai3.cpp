/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long cnt, sum, n, k, l;
int tt = 1; 

void solve()
{
  cin >> n >> k;
  cnt = sum = l = 0;
  vector<long long> a(n);
  for (auto &x : a) cin >> x;
  for (int r = 0; r < n; r++)
  {
    sum += a[r];
    while (l <= r && sum >= k)
    {
      sum -= a[l];
      l++;
    }
    cnt += (r - l + 1);
  }
  cout << cnt << '\n';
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
