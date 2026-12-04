/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  long long a[n];
  for (auto &x : a) cin >> x;
  res = max (abs(a[0] - a[1]), abs(a[n - 1] - a[n - 2]));
  for (int i = 1; i < n - 1; i++) res = max ({res, abs(a[i + 1] - a[i - 1]), abs(a[i] - a[i - 1])});
  cout << res;
  return 0;
}
