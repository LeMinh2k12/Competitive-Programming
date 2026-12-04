/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, n, m;
long long res = 0, sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
   cin >> t;
   while (t--)
   {
      cin >> n >> m;
      int a[n][m];
      for (int i = 0; i < n; i++)
      {
        for (int  j = 0; j < m; j++) cin >> a[i][j];
      }
      res = 0;
      for (int i = 0; i < m; i++)
      {
        sum = 0;
        vector<int> b;
        vector<long long> f (n, 0);
        //b.push_back(0);
        for (int j = 0; j < n; j++) b.push_back(a[j][i]);
        sort (b.begin(), b.end());
        f[0] = b[0];
        for (int j = 1; j < n; j++) f[j] = f[j - 1] + b[j];
        for (int j = 1; j < n; j++) sum += 1LL * j * b[j] - f[j - 1];
        res += sum;
      }
      cout << res << '\n';
   }
  return 0;
}
