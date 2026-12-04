/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (n % 4 == 0 || n % 400 == 0) cout << "Nam nhuan";
  else cout << "Khong la nam nhuan";
  return 0;
}