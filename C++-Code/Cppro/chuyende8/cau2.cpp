/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = -1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a)
  {
    cin >> x;
    int y = sqrt(x);
    if (y * y == x) res = max(res, x);
  }
  cout << res;
  return 0;
}
