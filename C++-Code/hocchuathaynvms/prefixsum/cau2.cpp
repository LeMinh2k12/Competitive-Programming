/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, l, r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> a(n + 1), f(n + 1, 0);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + a[i];
  }
  while (q--)
  {
    cin >> l >> r;
    cout << f[r] - f[l - 1] << '\n';
  }
  return 0;
}
