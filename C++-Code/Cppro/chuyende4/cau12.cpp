/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 1, res = 1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  for (int i = 1; i < n; i++)
  {
    if (a[i] > a[i - 1]) cnt++;
    else 
    {
        if (cnt > res) res = cnt;
        cnt = 1;
    }
  }
  res = max (res, cnt);
  cout << res;
  return 0;
}