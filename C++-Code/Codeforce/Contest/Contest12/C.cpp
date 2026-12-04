/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, n, m;
long long mn, mx;

void solve()
{
  map<string, int> cnt;
  mn = mx = 0;
  cin >> n >> m;
  vector<int> a(n), k;
  vector<string> b(m);
  for (auto &x : a) cin >> x;
  for (auto &x : b) 
  {
    cin >> x;
    cnt[x]++;
  }
  for (auto x : cnt) k.push_back(x.second);
  sort (k.begin(), k.end(), greater<>());
  sort (a.begin(), a.end());
  mn = mx = 0;
  //for (auto x : k) cout << x << '\n';
  for (int i = 0; i < k.size(); i++) mn += k[i] * a[i];
  reverse(a.begin(), a.end());
  for (int i = 0; i < k.size(); i++) mx += k[i]  * a[i];
  cout << mn << ' ' << mx << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
