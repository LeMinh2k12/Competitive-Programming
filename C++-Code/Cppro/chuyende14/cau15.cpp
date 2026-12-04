/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int l, r, cnt = 0;

int rev(int x)
{
    int res = 0;
    while (x)
    {
        res = res * 10 + (x % 10);
        x /= 10;
    }
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> l >> r;
  for (int i = l; i <= r; i++)
  {
    if (__gcd(i, rev(i)) == 1) cnt++;
  }
  cout << cnt;
  return 0;
}