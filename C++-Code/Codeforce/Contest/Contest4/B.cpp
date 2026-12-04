/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define fi first
#define se second
using namespace std;

int tt = 1, d, sum;

void solve()
{
  cin >> d >> sum;
  int mx = 0, mn = 0;
  vector<pair<int, int>> a(d); // min time và max time
  for (int i = 0; i < d; i++)
  {
    cin >> a[i].fi >> a[i].se;
    mn += a[i].fi;
    mx += a[i].se;
  }
  if (sum < mn || mx < sum) // TH ko thỏa mãn
  {
    cout << "NO\n";
    return;
  }
  cout << "YES\n";
  int k = sum - mn;
  for (int i = 0; i < d; i++)
  {
    int x = min (k, a[i].se - a[i].fi);
    cout << a[i].fi + x << ' ';
    k -= x;
  }
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
