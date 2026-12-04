/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, x;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  while (n)
  {
    x = max (x, n % 10);
    n /= 10;
  }
  cout << x;
  return 0;
}