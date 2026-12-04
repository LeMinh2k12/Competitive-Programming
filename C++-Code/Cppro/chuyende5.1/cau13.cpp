/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

unsigned long long calc(int x)
{
    long long res = 1;
    for (int i = 2; i <= x; i++) res *= i;
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (n == 1)
  {
    cout << "1";
    return 0;
  }
  else if (n == 2)
  {
    cout << "1\n1 1";
    return 0;
  }
  else if (n == 3)
  {
    cout << "1\n1 1\n1 2 1";
    return 0;
  }
  for (int i = 0; i < n; i++)
  {
    long long res = 1;
    for (int j = 0; j <= i; j++)
    {
      cout << res << ' ';
      res = res * (i - j) / (j + 1);
    }
    cout << '\n';
  }
  return 0;
}
