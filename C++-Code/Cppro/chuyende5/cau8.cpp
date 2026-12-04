/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int a[n + 2][m + 2];
  long long f1[n + 2][m + 2], f2[n + 2][m + 2], f3[n + 2][m + 2], f4[n + 2][m + 2], res = -1e18, sum = 0;
  memset(f1, 0, sizeof(f1));
  memset(f2, 0, sizeof(f2));
  memset(f3, 0, sizeof(f3));
  memset(f4, 0, sizeof(f4));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
      cin >> a[i][j];
      sum += a[i][j];
    }
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) f1[i][j] = f1[i - 1][j] + f1[i][j - 1] - f1[i - 1][j - 1] + a[i][j];
  }
  for (int i = n; i >= 1; i--)
  {
    for (int j = 1; j <= m; j++) f2[i][j] = f2[i + 1][j] + f2[i][j - 1] - f2[i + 1][j - 1] + a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = m; j >= 1; j--) f3[i][j] = f3[i - 1][j] + f3[i][j + 1] - f3[i - 1][j + 1] + a[i][j];
  }
  for (int i = n; i >= 1; i--)
  {
    for (int j = m; j >= 1; j--) f4[i][j] = f4[i + 1][j] + f4[i][j + 1] - f4[i + 1][j + 1] + a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) res = max (res, sum - f1[i - 1][j - 1] - f2[i + 1][j - 1] - f3[i - 1][j + 1] - f4[i + 1][j + 1]);
  }
  cout << res;
  return 0;
}
//
