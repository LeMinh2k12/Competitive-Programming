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
  int a[n][n], f[2 * n + 5], f1[2 * n + 5];
  memset(f, 0, sizeof(f));
  memset(f1, 0, sizeof(f1));
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        cin >> a[i][j];
        f[i - j + n] += a[i][j];
        f1[i + j] += a[i][j];
    }
  }
  cout << max (*max_element(f, f + 2 * n + 4), *max_element(f1, f1 + 2 * n + 4));
  return 0;
}
