/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[3] = {0};
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    a[x % 3]++;
  }
  long long res = a[0] * (a[0] - 1) / 2;
  cout << res + a[1] * a[2];
  return 0;
}