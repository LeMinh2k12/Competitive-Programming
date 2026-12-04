/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res = -1e18;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n + 1);
  vector<long long> f(n + 2, 0), mn(n + 2, 1e18);
  for (int i = 1; i <= n; i++) cin >> a[i];
  for (int i = n; i > 0; i--)
  {
    f[i] = f[i + 1] + a[i];
    mn[i] = min (mn[i + 1], 1LL * a[i]);
  }
  for (int i = 1; i <= n - 2; i++) res = max (res, (f[i + 1] - mn[i + 1]) / (n - i - 1));
  for (int i = 1; i <= n - 2; i++)
  {
    if ((f[i + 1] - mn[i + 1]) / (n - i - 1) == res) cout << i << ' ';
  }
  return 0;
}
