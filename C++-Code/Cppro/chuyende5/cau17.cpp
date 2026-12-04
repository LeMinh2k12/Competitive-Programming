/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, x = 1, y = 1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int a[n + 1][m + 1];
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cin >> a[i][j];
  }
  for (int i = 2; i <= n + m; i++)
  {
    cout << a[x][y] << ' ';
    if (i % 2)
    {
        while (x < n && y > 1) cout << a[++x][--y] << ' ';
    }
    else
    {
        while (x > 1 && y < m) cout << a[--x][++y] << ' ';
    }
    if (i % 2)
    {
        if (x < n) x++;
        else y++;
    }
    else
    {
        if (y < m) y++;
        else x++;
    }
  }
  return 0;
}
