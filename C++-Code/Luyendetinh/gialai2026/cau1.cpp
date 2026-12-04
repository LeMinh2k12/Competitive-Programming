/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

bool check(int x)
{
    int u = 1;
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            u += i;
            u += x / i;
        }
    }
    int y = sqrt(x);
    if (y * y == x) return (u - y) > x;
    else return (u > x);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("SPP.inp", "r", stdin);
  freopen ("SPP.out", "w", stdout);
  cin >> n;
  if (n < 12)
  {
    cout << 12;
    return 0;
  }
  n--;
  while (n++)
  {
    if (check(n))
    {
        cout << n;
        return 0;
    }
  }
  return 0;
}
