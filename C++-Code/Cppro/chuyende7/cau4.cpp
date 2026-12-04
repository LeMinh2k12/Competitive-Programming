/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, k, res = 1, mx, mn;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  int a[n];
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n - 1; i++)
  {
    mx = a[i];
    mn = a[i];
    for (int j = i; j < n; j++)
    {
        mx = max (mx, 1LL * a[j]);
        mn = min (mn, 1LL * a[j]);
        if (mx - mn > k) break;
        // cout << i << ' ' << j << '\n';
        res = max (res, 1LL * (j - i + 1));
    }
  }
  cout << res;
  return 0;
}
