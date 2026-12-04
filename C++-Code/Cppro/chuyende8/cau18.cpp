/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
bool ok = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  int l = 0, r = n - 1;
  while (l < n - 1 && a[l] < a[l + 1]) l++;
  while (r > 0 && a[r - 1] > a[r]) r--;
  if (l == r) cout << "YES";
  else cout << "NO";
  return 0;
}
