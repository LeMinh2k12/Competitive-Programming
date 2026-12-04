/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  sort (a, a + n);
  for (int i = 0; i < n; i++)
  {
    res = (res + 1LL * i * a[i]);
    res = (res - 1LL * (n - i -1) * a[i]);
  }
  cout << res;
  return 0;
}
