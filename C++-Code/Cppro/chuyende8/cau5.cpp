/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, d1 = 0, d2 = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    if (x < 0) d1++;
    else if (x > 0) d2++;
  }
  cout << 1LL * d1 * d2;
  return 0;
}
