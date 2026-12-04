/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int mod = 1e9 + 7;

int n, m, r, c, t;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> t;
  char a[n + 1][m + 1];
  int dp[n + 1][m + 1];
  for (int i = 0; i <= n; i++)
  {
    for (int j = 0; j <= m; j++)
    {
        dp[i][j] = 0;
        a[i][j] = '.';
    }
  }
  while (t--)
  {
    cin >> r >> c;
    a[r][c] = '#';
  }
  if (a[1][1] == '.') dp[1][1] = 1;
  else
  {
    cout << 0;
    return 0;
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
        if (i == 1 && j == 1) continue;
        if (a[i][j] == '#') dp[i][j] = 0; // ko the di den o i j
        else dp[i][j] = dp[i - 1][j] + dp[i][j - 1]; // cac o i - 1, j va i, j - 1 deu co the den
        dp[i][j] %= mod;
    }
  }
  /* for (int i = 0; i <= n; i++)
  {
    for (int j = 0; j <= m; j++) cout << dp[i][j] << ' ';
    cout << '\n';
  } */
  cout << dp[n][m];
  return 0;
}
