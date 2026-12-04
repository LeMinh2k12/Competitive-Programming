/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int k, x, y, res = 9999;

bool check(int a, int b)
{
    bool f[10] = {0};
    while (a)
    {
        if (f[a % 10]) return 0;
        f[a % 10] = 1;
        a /= 10;
    }
    while (b)
    {
        if (f[b % 10]) return 0;
        f[b % 10] = 1;
        b /= 10;
    }
    return 1;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> k;
  for (int i = 100; i < 1000; i++)
  {
    for (int j = 100; j < 1000; j++)
    {
        if (check(i, j) && (j % 10) * k == (i / 100)) res = min (res, i + j);
    }
  }
  cout << res;
  return 0;
}
