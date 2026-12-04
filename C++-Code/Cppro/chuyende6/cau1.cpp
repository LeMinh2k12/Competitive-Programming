/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, x, y, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> x >> y;
  if (x - 1 != 0) res++;
  if (x + 1 != n + 1) res++;
  if (y - 1 != 0) res++;
  if (y + 1 != m + 1) res++;
  if (x - 1 != 0 && y - 1 != 0) res++;
  if (x - 1 != 0 && y + 1 != m + 1) res++;
  if (x + 1 != n + 1 && y - 1 != 0) res++;
  if (x + 1 != n + 1 && y + 1 != m + 1) res++;
  cout << res;
  return 0;
}
