/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int a, b;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  a >>= 1;
  cout << 1LL * (a - b) * b;
  return 0;
}
