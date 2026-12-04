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
    if (x >= 0) cnt++;
    else
    {
        res = max (res, cnt);
        cnt = 0;
    }
  }
  cout << max (res, cnt);
  return 0;
}
