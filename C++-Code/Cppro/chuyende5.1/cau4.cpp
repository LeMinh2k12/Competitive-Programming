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
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n; i++)
  {
    cout << i << ' ' << i << '\n';
    for (int j = i + 1; j < n; j++)
    {
        // cout << a[i] << ' ' << a[j] << '\n';
        if (a[j - 1] < a[j]) cout << i << ' ' << j << '\n';
        else break;
    }
  }
  return 0;
}