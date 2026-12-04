/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

unsigned long long res;
long long n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  long long sc = (1 + (n - 1) * k);
  res = (sc + 1) * n / 2;
  cout << res;
  return 0;
}
