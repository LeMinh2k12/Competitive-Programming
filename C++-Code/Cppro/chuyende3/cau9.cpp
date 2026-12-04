/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 1111; i <= n; i += 1111) // i là a
  {
    for (int j = i / 13 * 13; j <= n; j += 13) // j là b
    {
        if (j % i == 0 && i != j) cnt++;
    }
  }
  cout << cnt;
  return 0;
}