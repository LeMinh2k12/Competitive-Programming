/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res = -1e18;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n + 1), mx1(n + 1, -1e9), mx2(n + 2, -1e9);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    mx1[i] = max (mx1[i - 1], a[i]);
  }
  for (int i = n; i > 0; i--) mx2[i] = max (mx2[i + 1], a[i]);
  for (int i = 2; i < n; i++) res = max (res, 1LL * (2LL * mx1[i - 1] - 3LL * a[i] + 5LL * mx2[i + 1]));
  cout << res;
  return 0;
}
