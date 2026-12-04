/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  sort(a, a + n);
  cout << a[n - 1] << ' ' << a[n - 2] << ' ' << a[n - 3];
  return 0;
}