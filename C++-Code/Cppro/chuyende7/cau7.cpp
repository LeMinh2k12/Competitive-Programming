/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, q, t, x, y, l, r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  long long a[n];
  for (auto &x : a) cin >> x;
  while (q--)
  {
    cin >> t;
    if (t == 1)
    {
      cin >> x >> y;
      swap(a[x - 1], a[y - 1]);
    }
    else if (t == 2)
    {
      cin >> l >> r;
      reverse(a + l - 1, a + r);
    }
    else
    {
      cin >> l >> r >> x;
      for (int i = l - 1; i < r; i++) a[i] += x;
    }
  }
  for (auto x : a) cout << x << ' ';
  return 0;
}
