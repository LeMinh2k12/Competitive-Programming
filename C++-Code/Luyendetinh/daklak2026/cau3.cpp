/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, res = 1, j = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  int a[n];
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = i + 1; j < n && a[j] - a[i] <= k; j++) res = max (res, j - i + 1);
  }
  cout << res;
  return 0;
}
