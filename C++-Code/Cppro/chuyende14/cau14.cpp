/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, k, tmp, res = LLONG_MAX;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  for (long long x, i = 1; i <= n; i++)
  {
    cin >> x;
    if (k % x == 0) tmp = k / x;
    else tmp = (k / x) + 1;
    // cout << tmp << ' ';
    res = min (res, x * tmp);
  }
  cout << res;
  return 0;
}