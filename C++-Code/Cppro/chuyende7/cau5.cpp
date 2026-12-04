/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, cnt = 0, mx = -1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int a[n + 2][m + 2];
  memset(a, -1, sizeof(a));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cin >> a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
        if (a[i][j] > a[i - 1][j] && a[i][j] > a[i][j - 1] && a[i][j] > a[i + 1][j] && a[i][j] > a[i][j + 1])
        {
            cnt++;
            mx = max (mx, a[i][j]);
        }
    }
  }
  cout << cnt << '\n' << mx;
  return 0;
}
