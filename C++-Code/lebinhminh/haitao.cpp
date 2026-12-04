/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<long long> a(n + 5, 0);
  vector<long long> f(n + 5, 0);
  f[0] = 0;
  for (int i = 1; i <= n; i++) cin >> a[i];
  f[1] = a[1];
  for (int i = 2; i <= n; i++) f[i] = max (f[i - 1], f[i - 2] + a[i]);
  cout << f[n];
  return 0;
}