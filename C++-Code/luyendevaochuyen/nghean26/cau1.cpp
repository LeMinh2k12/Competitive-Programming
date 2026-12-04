/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t;
long long l, r;

long long calc(long long x)
{
    long long a = x / 70, b = x % 70;
    return a * 7 + min (b + 1, 7LL) - 1;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> t;
  while (t--)
  {
    cin >> l >> r;
    cout << calc(r) - calc(l - 1) << '\n';
  }
  return 0;
}
