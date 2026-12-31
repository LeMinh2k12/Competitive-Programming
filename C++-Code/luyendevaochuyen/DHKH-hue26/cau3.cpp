/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;

int tt = 1, n, m;

vector <pair <int, int>> a (n + 5);
vector <vector <int>> dp (1005, vector <int> (1005, -1));

int calc (int i, int j) // index / weight
{
  if (!i || !j) return 0;
  if (dp[i][j] != -1) return dp[i][j];
  dp[i][j] = calc (i - 1, j); // ko chon
  if (a[i].fi <= j) dp[i][j] = max (dp[i][j], calc (i - 1, j - a[i].fi) + a[i].se); // thu chon
  return dp[i][j];
} 

void solve()
{
  cin >> n >> m;
  for (int i = 1; i <= n; i++) cin >> a[i].fi >> a[i].se; // weight / value
  cout << calc (n, m) << '\n';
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
