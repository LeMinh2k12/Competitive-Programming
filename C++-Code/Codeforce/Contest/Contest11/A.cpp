/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

long long res;
int tt = 1, n, d;

void solve()
{
  res = 0;
  cin >> n >> d;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  for (int i = 1; i < n; i++) 
  {
    if (a[i - 1] >= a[i]) 
    {
      res += ((a[i - 1] - a[i]) / d) + 1;
      a[i] += (((a[i - 1] - a[i]) / d) + 1) * d;
    }
  }
  cout << res << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
