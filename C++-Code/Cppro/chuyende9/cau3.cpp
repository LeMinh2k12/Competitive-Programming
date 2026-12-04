/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, mid = 0;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  sort (a, a + n);
  mid = a[n / 2];
  for (auto x : a) res += abs (mid - x);
  cout << res;
  return 0;
}
