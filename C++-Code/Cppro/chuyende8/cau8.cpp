/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x;
long long res = 0, sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> x;
  res = sum = x;
  for (int i = 2; i <= n; i++)
  {
    cin >> x;
    sum = max (sum + x, 1LL * x);
    res = max (res, sum);
  }
  cout << res;
  return 0;
}
