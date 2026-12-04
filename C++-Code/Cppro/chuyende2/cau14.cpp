/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    cnt = i;
    for (int j = 1; j <= i; j++, cnt++) cout << cnt << ' ';
    cout << '\n';
  }
  return 0;
}