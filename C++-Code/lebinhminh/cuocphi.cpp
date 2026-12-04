/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, res = 0, x, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (n <= 500)
  {
    cout << 15000;
    return 0;
  }
  else if(500 < n && n <= 2000) 
  {
    x = n - 500;
    k = (x + 499) / 500; // công thức làm tròn
    res = 15000 + k * 5000;
  }
  else 
  {
    x = n - 2000;
    k = (x + 1999) / 2000; // công thức làm tròn
    res = 30000 + k * 3000;
  }
  cout << res * 110 / 100;
  return 0;
}