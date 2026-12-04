/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 1e9;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (int i = 0; i < n - 1; i++) res = min (res, a[i + 1] - a[i]);
  cout << res;
  return 0;
}
