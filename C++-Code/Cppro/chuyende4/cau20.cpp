/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> a(n);
  vector<pair<int,int>> pos(q);
  for (auto &x : a) cin >> x;
  for (int i = 0; i < q; i++) cin >> pos[i].first >> pos[i].second;
  for (int i = q - 1; i >= 0; i--) swap(a[pos[i].first - 1], a[pos[i].second - 1]);
  for (auto x : a) cout << x << ' ';
  return 0;
}