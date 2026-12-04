/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c;
  int cnt = 0;
  for (int i = 1; 1LL * i * i <= a; i++)
  {
    long long x = i * i;
    if (x % b == 0 && x % c != 0) cnt++;
  }
  cout << cnt;
  return 0;
}