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
  int a[n + 1];
  vector<int> res;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    if (i & 1) res.push_back(a[i]);
  }
  for (int i = res.size() - 1; i >= 0; i--) cout << res[i] << ' ';
  return 0;
}