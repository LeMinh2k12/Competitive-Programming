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
  for (int i = 1; i <= m; i++)
  {
    int mn = 1e9, mx = -1e9;
    for (int j = 1; j <= n; j++)
    {
        mn = min(mn, a[j][i]);
        mx = max(mx, a[j][i]);
        //cout << i << ' ' << j << '\n';
    }
    cout << mn << ' ' << mx << '\n';
  }
  
  return 0;
}