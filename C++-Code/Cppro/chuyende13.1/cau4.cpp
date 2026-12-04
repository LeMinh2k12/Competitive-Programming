/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long t, n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> t;
  if (n % 2 == 0)
  {
    if ((n / 2) % 2 == 0) k = n / 2;
    else k = -(n / 2 + 1);
    //cout << 1;
  }
  else
  {
    if ((n / 2) % 2 == 0) k = -1;
    else k = 0;
    //cout << 2;
  }
  //cout << ' ' << k << '\n';
  cout << t + k;
  return 0;
}
