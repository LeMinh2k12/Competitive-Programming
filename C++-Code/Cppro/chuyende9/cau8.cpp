/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
vector<bool> f(100005, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  long long a[n];
  for (auto &x : a)
  {
    cin >> x;
    long long y = sqrt(x);
    if (y * y == x) f[y] = 1;
  }
  for (int i = 0; i <= 100000; i++)
  {
    if (!f[i])
    {
        cout << 1LL * i * i;
        return 0;
    }
  }
  return 0;
}
