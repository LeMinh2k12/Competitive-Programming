/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x, q, cnt = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> x >> q;
  int a[n + 1];
  long long f[n + 1];
  f[0] = 0;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + a[i];
  }
  while (q--)
  {
    int l, r;
    cin >> l >> r;
    if (f[r] - f[l - 1] < x) cnt++;
  }
  cout << cnt;
  return 0;
}