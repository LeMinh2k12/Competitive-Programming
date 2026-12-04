/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("BAI2.inp", "r", stdin);
  freopen("BAI2.out", "w", stdout);
  cin >> n;
  long long start = (n - 1) / 3, end = n / 4;
  cout << start - end;
  return 0;
}
