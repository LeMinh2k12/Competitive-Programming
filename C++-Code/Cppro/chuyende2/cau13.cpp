/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (int i = 1; i <= n; i++) a[i - 1] = i;
  for (int i = 1; i <= n; i++)
  {
    for (auto x : a) cout << x << ' ';
    cout << '\n';
  }
  return 0;
}