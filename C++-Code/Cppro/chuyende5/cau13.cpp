/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, x, y;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> x >> y;
  int a[n + 1][m + 1], f[205], f1[205];
  memset(f, 0, sizeof(f));
  memset(f1, 0, sizeof(f1));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
        cin >> a[i][j];
        f[i - j + m] += a[i][j];
        f1[i + j] += a[i][j];
    }
  }
  cout << f[x - y + m]  + f1[x + y] - a[x][y];
  return 0;
}
