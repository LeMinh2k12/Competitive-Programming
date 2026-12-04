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
  int a[n], b[n];
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  sort (a, a + n);
  sort (b, b + n);
  for (int i = 0; i < n; i++)
  {
    if (a[i] != b[i])
    {
        cout << "NO";
        return 0;
    }
  }
  cout << "YES";
  return 0;
}