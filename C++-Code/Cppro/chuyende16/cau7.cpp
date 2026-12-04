/**
 *    Cho Prefix sum 2D mà ko chịu dạy :( phải tự học cách build với truy vấn
 *    author:  _LeMinhVoid_VnxD 
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, t;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int a[n + 5][m + 5];
  long long f[n + 5][m + 5];
  memset(f, 0, sizeof(f));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cin >> a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + a[i][j];
  }
  /* for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cout << f[i][j] << ' ';
    cout << '\n';
  } */
  cin >> t;
  while (t--)
  {
    int x1, x2, y1, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    cout << f[x2][y2] -  f[x1 - 1][y2] - f[x2][y1 - 1] + f[x1 - 1][y1 - 1] << '\n';
  }
  return 0;
}