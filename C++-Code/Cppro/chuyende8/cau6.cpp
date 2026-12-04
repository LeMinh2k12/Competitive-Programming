/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 0, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a)
  {
    cin >> x;
    if (x & 1)
    {
        res += cnt * (cnt + 1) / 2;
        cnt = 0;
    }
    else cnt++;
  }
  res += cnt * (cnt + 1) / 2;
  cout << res;
  return 0;
}
