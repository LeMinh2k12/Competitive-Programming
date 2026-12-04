/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, h, cnt;

void solve()
{
  cin >> n >> h;
  vector<int> a(h);
  for (int x, i = 0; i < n; i++)
  {
    cin >> x;
    if (i & 1) // đâm từ dưới lên 🐧 
    {
      for (int j = 0; j < h - x; j++) a[j]++;
    }
    else  // Đâm từ trên xuông 🐧 
    {
      for (int j = x; j < h; j++) a[j]++;
    }
  }
  sort (a.begin(), a.end());
  cout << n - a[h - 1] << ' ' << h - (lower_bound(a.begin(), a.end(), a[h - 1]) - a.begin()) << '\n';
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
