/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = -1e9;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = i + 1; j < n; j++) res = max (res, a[i] * a[j]);
  }
  cout << res;
  return 0;
}