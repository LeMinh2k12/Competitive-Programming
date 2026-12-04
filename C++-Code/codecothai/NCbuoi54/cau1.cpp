/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> res;
  for (long long x, i = 1; i < n; i++)
  {
    cin >> x;
    res = res * x / __gcd(res, x);
  }
  cout << res;
  return 0;
}
