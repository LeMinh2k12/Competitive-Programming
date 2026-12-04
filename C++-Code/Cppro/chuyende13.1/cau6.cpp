/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c, x, y, z;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c;
  x = 6 * a - b - c;
  y = -5 * a + b + 2 * c;
  z = a - c;
  long long k = x * y * z;
  if ((x & 1) || (y & 1) || (z & 1) || x < 0 || y < 0 || z < 0) cout << -1;
  else cout << x / 2 << ' ' << y / 2 << ' ' << z / 2;
  return 0;
}
