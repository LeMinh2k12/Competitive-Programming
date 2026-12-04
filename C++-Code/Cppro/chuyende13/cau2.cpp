/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  cout << __gcd(a, b) << ' ' << a * b / __gcd(a, b);  
  return 0;
}
