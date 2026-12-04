/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 0, mx = -1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("BAI01.inp", "r", stdin);
  freopen("BAI01.out", "w", stdout);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  for (int i = n - 1; i >= 0; i--)
  {
    if (a[i] > mx)
    {
        cnt++;
        mx = a[i];
    }
  }
  cout << cnt;
  return 0;
}
