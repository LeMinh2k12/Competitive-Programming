/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, k, l = 0, r = 0, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m >> k;
  vector<int> a(n), b(m);
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  sort (a.begin(), a.end());
  sort (b.begin(), b.end());
  while (l < n && r < m)
  {
    if (b[r] < a[l] - k) r++;
    else if (b[r] > a[l] + k) l++;
    else
    {
        res++;
        l++;
        r++;
    }
  }
  cout << res;
  return 0;
}
