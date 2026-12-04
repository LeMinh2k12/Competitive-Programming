/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, l = 0, len;
long long k, sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  if (*min_element(a.begin(), a.end()) > k)
  {
    cout << 0;
    return 0;
  }
  for (int r = 0; r < n; r++)
  {
    sum += a[r];
    while (l <= r && sum > k)
    {
        sum -= a[l];
        l++;
    }
    len = max (len, r - l + 1);
  }
  cout << len;
  return 0;
}
