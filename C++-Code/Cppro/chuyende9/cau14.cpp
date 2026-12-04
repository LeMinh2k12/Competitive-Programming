/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n, res = -1e9, mn, mx;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  vector<long long> f(n);
  vector<pair<long long, int>> sv; // value, index
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  f[0] = a[0];
  sv.push_back({f[0], 0});
  for (int i = 1; i < n; i++)
  {
    f[i] = f[i - 1] + a[i];
    sv.push_back({f[i], i});
  }
  sort (sv.begin(), sv.end());
  int i = 0, j = 0;
  while (i < sv.size())
  {
    j = i;
    while (j < sv.size() && sv[i].fi == sv[j].fi) j++;
    mn = sv[i].se;
    mx = sv[j - 1].se;
    if (!sv[i].fi) res = max (res, mx + 1);
    res = max (res, mx - mn);
    i = j;
  }
  cout << n - res;
  return 0;
}
