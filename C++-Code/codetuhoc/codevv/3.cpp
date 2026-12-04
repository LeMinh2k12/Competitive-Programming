/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;

string dp[1001][1001];

string calc(string a, string b) 
{
  string res = "";
  int i = a.size() - 1, j = b.size() - 1, tmp = 0;
  while (i >= 0 || j >= 0 || tmp) 
  {
    int sum = tmp;
    if (i >= 0) sum += (a[i--] - '0');
    if (j >= 0) sum += (b[j--] - '0');
    res += (sum % 10 + '0');
    tmp = sum / 10;
  }
  reverse(res.begin(), res.end());
  return res;
}

void solve()
{
  //n = tt;
  cin >> n;
  dp[1][1] = "1";
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++) 
    {
      if (i + j != 2) dp[i][j] = calc (dp[i - 1][j], dp[i][j - 1]);
    }
  }
  cout << dp[n][n] << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt;
  while (tt--) solve();
  return 0;
}
