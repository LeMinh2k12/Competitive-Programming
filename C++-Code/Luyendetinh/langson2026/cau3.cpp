/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, idx1, idx2, res = 0, sum = -1, id1 = -1, id2 = -1;
int a[105][105];

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("TRAMPHAT.inp", "r", stdin);
  freopen("TRAMPHAT.out", "w", stdout);
  cin >> m >> n;
  vector<int> mx(n, -1e9);
  for (int i = 0; i < m; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cin >> a[i][j];
      mx[j] = max(mx[j], a[i][j]);
    }
  }
  for (int i = 0; i < n - 1; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      int cur = mx[i] + mx[j];
      if (cur > sum)
      {
        sum = cur;
        id1 = i;
        id2 = j;
      }
    }
  }
  cout << sum << '\n' << id1 << ' ' << id2;
  return 0;
}
