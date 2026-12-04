/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  int a[n];
  for (auto &x : a) cin >> x;
  sort (a, a + n);
  int l = 0, r = n - 1;
  while (l < r)
  {
    long long sum = a[l] + a[r];
    if (sum == k)
    {
        res++;
        l++;
        r--;
    }
    else if (sum > k) r--;
    else l++;
  }
  cout << res;
  return 0;
}
