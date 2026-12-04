/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  cin >> m;
  int b[m];
  for (auto &x : b) cin >> x;
  cout << *max_element(a, a + n) << ' ' << *max_element(b, b + m);
  return 0;
}
