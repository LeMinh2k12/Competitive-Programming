/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

long long n, res = 0, l, r, mid;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  l = 1;
  r = n;
  while(l <= r)
  {
    mid = (l + r) / 2;
    if (mid <= n / mid)
    {
        res = mid;
        l = mid + 1;
    }
    else r = mid - 1;
  }
  cout << res;
  return 0;
}
