/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a[3];

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a[0] >> a[1] >> a[2];
  sort(a, a + 3);
  long long x = a[0] * a[0] + a[1] * a[1], y = a[2] * a[2];
  if (a[0] + a[1] <= a[2])
  {
    cout << "NO";
    return 0;
  }
  if (x == y) cout << "RIGHT ";
  else if (x > y) cout << "ACUTE ";
  else cout << "OBTUSE ";
  if (a[1] == a[2] && a[2] == a[0]) cout << "EQUILATERAL";
  else if (a[1] != a[2] && a[2] != a[0]) cout << "SCALENE ";
  else cout << "ISOSCELES";
  return 0;
}
