/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen("BAI1.inp", "r"))
  {
    freopen("BAI1.inp", "r", stdin);
    freopen("BAI1.out", "w", stdout);
  }
  cin >> n;
  if (n & 1) cout << ((n + 1) / 2) * -1;
  else cout << (n >>= 1);
  return 0;
}
