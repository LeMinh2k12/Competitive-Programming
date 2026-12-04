/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops") // tà đạo pragma :)))

long long n;

bool check(int x)
{
    int sum = 0, k = 1;
    while (x)
    {
        sum += (x % 10);
        k *= (x % 10);
        x /= 10;
    }
    return (sum == k);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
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
