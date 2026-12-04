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
  int a[n][n], b[n][n];
  memset(b, 0, sizeof((b)));
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++) cin >> a[i][j];
  }
  for (int i = 1; i < n - 1; i++)
  {
    for (int j = 1; j < n - 1; j++) b[i][j] = a[i][j];
  }
  for (int i = 1; i < n; i++) b[i][0] = a[i - 1][0];
  for (int i = 1; i < n; i++) b[n - 1][i] = a[n - 1][i - 1];
  for (int i = n - 2; i >= 0; i--) b[i][n - 1] = a[i + 1][n - 1];
  for (int i = n - 2; i >= 0; i--) b[0][i] = a[0][i + 1];
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++) cout << b[i][j] << ' ';
    cout << '\n';
  }
  return 0;
}
/*
15 1 2 8
1 6 7 12
5 10 11 16
9 13 14 15
*/
