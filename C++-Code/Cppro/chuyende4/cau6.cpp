/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, mx = -1, cnt = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  mx = a[n - 1];
  for (int i = n - 2; i >= 0; i--)
  {
    if (a[i] > mx) cnt++;
    mx = max (mx, a[i]);
  }
  cout << cnt;
  return 0;
}