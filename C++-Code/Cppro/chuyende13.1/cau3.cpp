/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (n & 1) cout << '-' << (n + 1) / 2;
  else cout << (n >>= 1);
  return 0;
}
