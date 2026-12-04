/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int a[4];

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a[0] >> a[1] >> a[2] >> a[3];
  sort (a, a + 4);
  if (a[0] + a[3] == a[1] + a[2]) cout << "CO";
  else cout << "KHONG";
  return 0;
}
