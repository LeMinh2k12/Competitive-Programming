/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, k, total;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  total = 7 * k;
  // cout << total << '\n';
  if (n >= total) cout << n - total;
  else cout << -1;
  return 0;
}
