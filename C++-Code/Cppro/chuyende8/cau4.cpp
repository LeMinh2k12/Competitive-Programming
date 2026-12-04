/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;
long long res = -1e18;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n + 1);
  vector<long long> f(n + 1, 0);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + a[i];
  }
  for (int i = k; i <= n; i++) res = max (res, f[i] - f[i - k]);
  cout << res;
  return 0;
}
