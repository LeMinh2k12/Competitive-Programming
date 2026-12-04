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
  int a[n + 5][n + 5];
  long long f[n + 5][n + 5], res = LLONG_MAX;
  memset(f, 0, sizeof(f));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) cin >> a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) res = min (res, max ({f[i][j], f[i][n] - f[i][j], f[n][j] - f[i][j], f[n][n] - f[i][n] - f[n][j] + f[i][j]}) - min ({f[i][j], f[i][n] - f[i][j], f[n][j] - f[i][j], f[n][n] - f[i][n] - f[n][j] + f[i][j]}));
  }
  cout << res;
  return 0;
}
// f[i][j], f[i][n] - f[i][j], f[n][j] - f[i][j], f[n][n] - f[i][n] - f[n][j] + f[i][j]
// tư duy cái này nổ não qus :)) làm xong prefix 2D chc tư duy hình +9999