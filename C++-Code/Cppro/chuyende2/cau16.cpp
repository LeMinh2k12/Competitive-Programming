/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

double a, b, c;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c;
  if (a + b + c != 180) cout << 0;
  else if (a == b && b == c) cout << "DEU";
  else if (a == b || b == c || a == c) cout << "CAN";
  else if (a == 90 || b == 90 || c == 90) cout << "VUONG";
  else cout << "THUONG";
  return 0;
}