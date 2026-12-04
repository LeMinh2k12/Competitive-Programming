/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = -1e9;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) cin >> a[i];
  cout << *max_element(a, a + n) << ' ' << max_element(a, a + n) - a + 1;
  return 0;
}