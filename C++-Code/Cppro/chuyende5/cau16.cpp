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
  int a[n + 1][m + 1];
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++) cin >> a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) for (int j = 1; j <= m; j++) cout << a[i][j] << ' ';
    else for (int j = m; j > 0; j--) cout << a[i][j] << ' ';
  }
  return 0;
}
