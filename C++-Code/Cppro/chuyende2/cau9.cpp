/**
 *    xuthor:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c;
  if (a <= 0 || b <= 0 || c <= 0) 
  {
    cout << "NO";
    return 0;
  }
  __int128_t x = a, y = b, z = c;
  if (x * x + y * y == z * z || x * x + z * z == y * y || y * y + z * z == x * x) cout << "YES";
  else cout << "NO";
  return 0;
}