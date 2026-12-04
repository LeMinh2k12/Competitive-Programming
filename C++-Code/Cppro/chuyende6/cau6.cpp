/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int mod = 1e9 + 7;

int n;
long long res = 0, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n; i++)
  {
    k = (a[i] + mod) % mod;
    res = (res + (k * (i + 1) % mod *  (n - i) % mod)) % mod;
  }
  cout << res;
  return 0;
}
// <= >= == != () {} [] ' ' /* */
