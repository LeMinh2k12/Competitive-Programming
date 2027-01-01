/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, a, b;
string n, m;

void solve()
{
  cin >> n >> m;
  a = n.size();
  b = m.size();
  n = ' ' + n;
  m = ' ' + m;
  vector <vector <int>> dp (a + 5, vector <int> (b + 5, 0));
  for (int i = 1; i <= a; i++) dp[i][0] = i;
  for (int i = 1; i <= b; i++) dp[0][i] = i;
  for (int i = 1; i <= a; i++)
  {
    for (int j = 1; j <= b; j++)
    {
      if (n[i] == m[j]) dp[i][j] = dp[i - 1][j - 1];
      else dp[i][j] = min ({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]}) + 1;
    }
  }
  cout << dp[a][b] << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
