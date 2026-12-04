/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, mn;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  mn = *min_element(a, a + n);
  for (int i = 0; i < n; i++)
  {
    if (a[i] == mn) cout << i + 1 <<  ' ';
  }
  return 0;
}
