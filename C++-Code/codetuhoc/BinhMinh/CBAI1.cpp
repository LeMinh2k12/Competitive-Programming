/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 0;
long long sum = 0;

int solve(int x)
{
    int res = 0;
    while (x)
    {
        res += (x % 10);
        x /= 10;
    }
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    int k = solve(x);
    if (x % 3 == 0 && sqrt(k) * sqrt(k) == k)
    {
        cnt++;
        sum += x;
    }
  }
  cout << cnt << ' '  << sum;
  return 0;
}
