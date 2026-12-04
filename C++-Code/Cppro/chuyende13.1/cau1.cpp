/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c;

int main() {
  ios::sync_with_stdio(false);  
  cin.tie(nullptr);
  cin >> a >> b >> c;
  __int128_t x = a, y = b, z = c;
  cout << (x * y > z);
  return 0;
}
