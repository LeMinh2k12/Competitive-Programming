/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> s;
  long long a[2005] = {0}, res = 0;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    res += a[s - x];
    a[x]++;
  }
  cout << res;
  return 0;
}