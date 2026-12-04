/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, cnt, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    if (x % 5 != 0) cnt++;
  }
  res = cnt * (cnt - 1) * (cnt - 2) / 6;
  n = n * (n - 1) * (n - 2) / 6;
  cout << n - res;
  return 0;
}
