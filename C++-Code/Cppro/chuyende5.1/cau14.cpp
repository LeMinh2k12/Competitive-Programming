/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c, d;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c >> d;
  cout << abs (max (a, b) - min (c, d)) + 1;
  return 0;
}
