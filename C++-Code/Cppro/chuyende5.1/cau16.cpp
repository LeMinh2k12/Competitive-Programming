/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, a[2000005], res = 1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    if (a[x + 1000000] == 0) a[x + 1000000] = i;
    else res = max (res, i - a[x + 1000000] + 1);
  }
  cout << res;
  return 0;
}
