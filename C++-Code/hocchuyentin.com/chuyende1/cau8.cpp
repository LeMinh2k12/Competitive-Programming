/**
 *    author:  Lee Min
**/
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>

using namespace std;

double r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> r;
  cout << fixed << setprecision(2) << (2.00 * 3.14 * r) + (1e-9) << ' ' << (3.14 * r * r) + (1e-9);
  return 0;
}
