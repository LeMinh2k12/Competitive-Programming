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
  int a[n], b[n];
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  sort (a, a + n);
  sort (b, b + n);
  for (int i = 0; i < n; i++) res += abs (a[i] - b[i]);
  cout << res;
  return 0;
}
