/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  int a[n + 5][n + 5];
  long long f[n + 5][n + 5], res = LLONG_MIN;
  memset(f, 0, sizeof(f));
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) cin >> a[i][j];
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) f[i][j] = f[i - 1][j] + f[i][j - 1] - f[i - 1][j - 1] + a[i][j];
  }
  for (int i = 1; i + k - 1 <= n; i++)
  {
    for (int j = 1; j + k - 1 <= n; j++) 
    {
        res = max (res, f[i + k - 1][j + k - 1] - f[i - 1][j + k - 1] - f[i + k - 1][j - 1] + f[i - 1][j - 1]);
        // cout << f[i + k - 1][j + k - 1] - f[i - 1][n] - f[n][j - 1] + f[i - 1][j - 1] << '\n';
    }
  }
  cout << res;
  return 0;
}
// f[i + k - 1][j + k - 1] - f[i - 1][n] - f[n][j - 1] + f[i - 1][j - 1]