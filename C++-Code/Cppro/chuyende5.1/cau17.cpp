/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long res, sum = 0;
int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n + 5];
  for (int i = 1; i <= n; i++) cin >> a[i];
  auto idx_mx = max_element (a + 1, a + n + 1) - a;
  auto idx_mx1 = max_element(a + 1, a + idx_mx) - a, idx_mn1 = min_element(a + idx_mx, a + n + 1) - a;
  res = a[idx_mx1] + a[idx_mx1] - a[idx_mn1];
  auto idx_mx12 = max_element(a + idx_mx + 1, a + n + 1) - a, idx_mn2 = min_element(a + idx_mx12, a + n + 1) - a;
  res = max (res, 1LL * (a[idx_mx] + a[idx_mx12] - a[idx_mn2]));
  auto idx_mn = min_element (a + 1, a + n + 1) - a, idx_mx3 = max_element (a + 1, a + idx_mn) - a;
  for (int i = 1; i < idx_mn; i++)
  {
    if (i != idx_mx3) sum = max (sum, 1LL* a[i]);
  }
  sum = sum + a[idx_mx3] - a[idx_mn];
  cout << max (sum, res);
  return 0;
}
// max_element(a + idx_mx + 1, a + n + 1)
