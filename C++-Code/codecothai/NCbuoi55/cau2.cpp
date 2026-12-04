/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long l, r, cnt = 0;

bool check(int x)
{
    if ((x % 10) > ((x % 100) / 10)) return 1;
    return 0;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> l >> r;
  l = max (12LL, l);
  for (int i = l; i <= r; i++)
  {
    if (check(i)) cnt++;
  }
  cout << cnt;
  return 0;
}
