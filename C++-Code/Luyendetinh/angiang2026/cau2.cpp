/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("BAI02.inp", "r", stdin);
  freopen("BAI02.out", "w", stdout);
  cin >> k;
  long long row = k / 2 + 1;
  long long res = row * (row - 1) / 2 + k - row + 1;
  cout << res;
  return 0;
}
