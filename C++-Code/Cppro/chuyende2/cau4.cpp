/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a;
  if (sqrt(a) * sqrt(a) == a) cout << "YES";
  else cout << "NO";
  return 0;
}