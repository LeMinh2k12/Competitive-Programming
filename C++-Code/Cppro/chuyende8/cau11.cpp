/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, x;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int a[n];
  for (auto &x : a) cin >> x;
  while (m--)
  {
    cin >> x;
    cout << a[x - 1] << '\n';
  }
  return 0;
}
