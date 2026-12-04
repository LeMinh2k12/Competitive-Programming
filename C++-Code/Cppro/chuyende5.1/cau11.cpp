/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 0;
long long n, v, l, a, b, c, x, y, z;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> v >> l >> a >> b >> c >> x >> y >> z;
  for (int i = 0; i <= n; i++)
  {
    for (int j = 0; i + j <= n; j++)
    {
      int k = n - i - j;
      if (i * a + j * b + k * c == v && i * x + j * y + k * z == l)
      {
        cout << i << ' ' << j << ' ' << k << '\n';
        ok = 1;
      }
    }
  }
  if (!ok) cout << "NO";
  return 0;
}
