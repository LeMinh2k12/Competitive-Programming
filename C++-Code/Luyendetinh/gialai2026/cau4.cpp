/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, cnt = 0;

bool check(long long x)
{
    if (x == 2 || x == 3) return 1;
    if (x % 2 == 0 || x % 3 == 0) return 0;
    for (int i = 5; 1LL * i * i <= x; i += 6)
    {
        if (x % i == 0 || x % (i + 2) == 0) return 0;
    }
    return 1;
}

void solve(long long x)
{
    if (x > b) return;
    if (a <= x && x <= b) cnt++;
    for (int k : {1, 3, 7, 9})
    {
        long long y = x * 10 + k;
        if (y <= b && check(y)) solve(y);
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("SIEUNT.inp", "r", stdin);
  freopen ("SIEUNT.out", "w", stdout);
  cin >> a >> b;
  a = max (10LL, a);
  solve(2);
  solve(3);
  solve(5);
  solve(7);
  cout << cnt;
  return 0;
}
