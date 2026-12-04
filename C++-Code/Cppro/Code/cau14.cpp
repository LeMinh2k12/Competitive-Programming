/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> k;
  if (k > min(n, m))
  {
    cout << n + m + k;
    return 0;
  }
  else
  {
    for (int i = 1; i <= min(k, min (n, m)); i++) cout << i << ' ' << i << '\n';
  }
  return 0;
}
