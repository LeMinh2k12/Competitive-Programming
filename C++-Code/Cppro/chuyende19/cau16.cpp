/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int l = 0, r = 0;
  vector<int> a(n), b(m), res;
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  //a.push_back(-1e9);
  //b.push_back(-1e9);
  while (l < n && r < m)
  {
    if (a[l] < b[r]) res.push_back(a[l++]);
    else res.push_back(b[r++]);
  }
  while (l < n) res.push_back(a[l++]);
  while (r < m) res.push_back(b[r++]);
  for (auto x : res) cout << x << ' ';
  return 0;
}
