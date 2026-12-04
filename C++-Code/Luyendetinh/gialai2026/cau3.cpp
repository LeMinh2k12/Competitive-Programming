/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;
bool a[55][55];
string s;
__int128_t dp[55][55];

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("DUONGDI.inp", "r", stdin);
  freopen ("DUONGDI.out", "w", stdout);
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
  {
    cin >> s;
    for (int j = 1; j <= m; j++) a[i][j] = s[j - 1] - '0';
  }
  if (a[1][1]) // bị block thì cs cố gắng cx ko lm chj kta thik m dou
  {
    cout << 0;
    return 0;
  }
  memset(dp, 0, sizeof(dp));
  dp[1][1] = 1;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= m; j++)
    {
        if (i == 1 && j == 1) dp[i][j] = 1;
        else if (a[i][j] == 0) dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
        else if (a[i][j] == 1)
        {
            dp[i][j] = 0;
            //cout << i << ' ' << j << '\n';
        }
    }
  }
  /* for (int i = 1; i <= n; i++)
  {
    cin >> s;
    for (int j = 1; j <= m; j++) cout << dp[i][j] << ' ';
    cout << '\n';
  } */
  if (dp[n][m] == 0)
  {
    cout << 0;
    return 0;
  }
  string res = "";
  while (dp[n][m])
  {
    char c = (dp[n][m] % 10) + '0';
    res = res + c;
    dp[n][m] /= 10;
  }
  reverse(res.begin(), res.end());
  cout << res;
  return 0;
}
