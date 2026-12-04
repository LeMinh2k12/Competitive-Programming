/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, j = 0;
long long res = 1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  vector<int> a(n), b(m);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  for (int i = 0; i < n; i++)
  {
    while (j < m && abs(b[j + 1] - a[i]) <= abs(b[j] - a[i])) j++;
    res = max (res, 1LL * abs(a[i] - b[j]));
  }
  cout << res;
  return 0;
}
