/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, d1, d2, d3, x;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> d1 >> d2 >> d3 >> x;
  if (x <= a) cout << x * d1;
  else if (a < x && x <= b) cout << a * d1 + (x - a) * d2;
  else cout << a * d1 + (b - a) * d2 + (x - b) * d3;
  return 0;
}