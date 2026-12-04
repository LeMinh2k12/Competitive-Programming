/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x, cnt = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  while (n--)
  {
    cin >> x;
    if (x % 2 == 0) cnt++;
  }
  cout << cnt;
  return 0;
}