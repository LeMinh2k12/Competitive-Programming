/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, l = 0, r, d = 0, res = -1e9;
vector<int> cnt(1000005, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  for (int r = 0; r < n; r++)
  {
    if (cnt[a[r]] == 0) d++;
    cnt[a[r]]++;
    while (d > k)
    {
        cnt[a[l]]--;
        if (cnt[a[l]] == 0) d--;
        l++;
    }
    if (d == k) res = max (res, r - l + 1);
  }
  cout << res;
  return 0;
}
