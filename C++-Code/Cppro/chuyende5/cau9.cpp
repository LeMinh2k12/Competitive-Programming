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
  int a[n][n], mx[n], mn[n];
  memset(mn, 1e9 + 7, sizeof(mn));
  memset(mx, INT_MIN, sizeof(mx));
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++) cin >> a[i][j];
  }
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        mn[i] = min (mn[i], a[i][j]);
        mx[i] = max (mx[i], a[j][i]);
    }
  }
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        // cout << mx[i] << ' ' << mn[j] << '\n';
        if (mx[i] == mn[j]) cout << j << ' ' << i << '\n';
    }
  }
  return 0;
}
