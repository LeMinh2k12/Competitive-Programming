/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, n, m, x, y;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);   
  cin >> t;
  while (t--)
  {
    cin >> n >> m;
    y = (m - 2 * n) / 2;
    x = n - y;
    if (y < 0 || x < 0) cout << -1;
    else cout << x << ' ' << y;
    cout << '\n';
  }
  return 0;
}
