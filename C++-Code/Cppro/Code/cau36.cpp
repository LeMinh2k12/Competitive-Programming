/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, q, x1, x2, y2, sum1, sum2;

void solve()
{
  cin >> n;
  vector<vector<int>> a(n + 1, vector<int> (n + 1)), black (n + 1, vector<int> (n + 1, 0)), white (n + 1, vector<int> (n + 1, 0)); // AI đấy =))0 black white nhìn AI mà =)))
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= n; j++)
    {
      cin >> a[i][j];
      black[i][j] = black[i - 1][j] + black[i][j - 1] - black[i - 1][j - 1];
      white[i][j] = white[i - 1][j] + white[i][j - 1] - white[i - 1][j - 1];
      if ((i % 2 == 1 && j % 2 == 1) || (i % 2 == 0 && j % 2 == 0)) white[i][j] += a[i][j];// Th i, j ô trắng
      else black[i][j] += a[i][j]; // TH i, j ô ko ph trắng thì đen =)))
    }
  }
  cin >> q;
  while (q--)
  {
    int y1;
    cin >> x1 >> y1 >> x2 >> y2;
    sum1 = black[x2][y2] - black[x1 - 1][y2] - black[x2][y1 - 1] + black[x1 - 1][y1 - 1];
    sum2 = white[x2][y2] - white[x1 - 1][y2] - white[x2][y1 - 1] + white[x1 - 1][y1 - 1];
    cout << abs(sum1 - sum2) << '\n';
  }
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
