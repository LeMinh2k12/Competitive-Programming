/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 0;

bool check (int x)
{
    int sum = 0, cnt = 1;
    while (x)
    {
        if (cnt & 1) sum += (x % 10);
        else sum -= (x % 10);
        cnt++;
        x /= 10;
    }
    return (sum == 0);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 11; i <= n; i++) res += check(i);
  cout << res;
  return 0;
}
