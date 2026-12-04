/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 1e9;
long long s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n + 1);
  vector<long long> f(n + 1, 0 );
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + a[i];
  }
  cin >> s;
  if (f[n] <= s)
  {
    cout << 0;
    return 0;
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = i; j <= n; j++)
    {
        if (f[n] - (f[j] - f[i - 1]) <= s) res = min (res, j - i + 1);
    }
  }
  if (res > n)
  {
    if (0 <= s) cout << n;
    else cout << -1;
  }
  else cout << res;
  return 0;
}
