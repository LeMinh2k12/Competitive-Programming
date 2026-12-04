/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

double a, b, c, d;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c >> d;
  cout << fixed << setprecision(6) << sqrt((a - c) * (a - c) + (b - d) * (b - d));

  return 0;
}
