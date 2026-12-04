/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

long long  res = 0;
int tt = 1, n, cnt = 0;

void solve()
{
  res = 0;
  cnt = 1;
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (int i = 1; i < n; i++)
  {
    //cout << cnt << ' ';
    if (a[i] == a[i - 1]) cnt++;
    else
    {
      //cout << res << ' ';
      res += 1LL * cnt * (cnt - 1) / 2;
      cnt = 1;
      //cout << cnt << ' ' << res  << '\n';
    }
  }
  res += 1LL * cnt * (cnt - 1) / 2;
  cout << res << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("CSBN.inp", "r", stdin);
  freopen("CSBN.out", "w", stdout);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
