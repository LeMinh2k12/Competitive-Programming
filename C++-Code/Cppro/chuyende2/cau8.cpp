/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

double a, b;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  double x = a / (b * b);
  //cout << x << ' ';
  if (x < 18.5) cout << "Thieu can";
  else if (x >= 18.5 && 22.9 >= x) cout << "Binh thuong";
  else cout << "Thua can";
  return 0;
}