/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c, d;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("HCNMAX.inp", "r", stdin);
  freopen("HCNMAX.out", "w", stdout);
  cin >> a >> b >> c >> d;
  cout << max (a * b, c * d);
  return 0;
}
