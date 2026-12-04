/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

long long n, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("DZERO27.inp", "r", stdin);
  freopen("DZERO27.out", "w", stdout);
  cin >> n;
  while (n)
  {
    n /= 5;
    res = (res + n) % MOD;
  }
  cout << res;
  return 0;
}