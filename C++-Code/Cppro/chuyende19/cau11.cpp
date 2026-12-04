/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;
long long res = 1e18, dif;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  m = n * 2;
  vector<int> a(m);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (int i = 0; i < m - 1; i++)
  {
    for (int j = i + 1; j < m; j++)
    {
      vector<int> b;
      b.reserve(m - 2);
      for (int k = 0; k < m; k++)
      {
        if (k != i && k != j) b.push_back(a[k]);
      }
      dif = 0;
      for (int k = 0; k < m - 2; k += 2) dif += b[k + 1] - b[k];
      res = min (res, dif);
    }
  }
  cout << res;
  return 0;
}
