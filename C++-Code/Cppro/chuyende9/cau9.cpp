/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, p, q, r;
long long res = 0, c1 = 0, c2 = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  cin >> p >> q >> r;
  for (auto x : a)
  {
    if (x == r) res += c1;
    if (x == q) c1 += c2;
    if (x == p) c2++;
  }
  cout<< res;
  return 0;
}
