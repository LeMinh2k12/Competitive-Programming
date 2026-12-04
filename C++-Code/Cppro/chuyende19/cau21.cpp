/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x, l = 0, r, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> x;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort(a.begin(), a.end());
  r = n - 1;
  while (l <= r)
  {
    if (a[l] + a[r] <= x) // a[r] và a[l] đủ
    {
        res++;
        l++;
        r--;
    }
    else // a[r] quá béo ph nhét riêng
    {
        r--;
        res++;
    }
  }
  cout << res;
  return 0;
}
