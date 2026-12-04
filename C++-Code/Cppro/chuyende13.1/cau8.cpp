/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, a, b, c, d;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> t;
  while (t--)
  {
    cin >> a >> b >> c >> d;
    cout << (b + c) - d << ' ' << (a + d) - (b + c) << '\n';
  }
  return 0;
}
