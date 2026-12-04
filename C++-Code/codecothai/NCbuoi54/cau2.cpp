/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, l, r;
vector<int> f(1000005, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 1; i <= 1000005; i++)
  {
    f[i] = f[i - 1];
    if (i % 3 == 0 || i % 10 == 3) f[i]++;
  }
  while (n--)
  {
    cin >> l >> r;
    cout << f[r] - f[l - 1] << '\n';
  }
  return 0;
}
