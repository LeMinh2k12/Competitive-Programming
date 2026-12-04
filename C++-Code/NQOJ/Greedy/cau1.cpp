/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> k >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  sort (a, a + n, greater<int>());
  long long res = 0;
  for (int i = 0; i < n && k; i += 2, k--)
  {
    // cout << a[i] << ' ' << a[i + 1] << '\n';
    res += 1LL * a[i] * a[i + 1];
  }
  cout << res;
  return 0;
}
