/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, cnt = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (auto x : a)
  {
    if (binary_search(a.begin(), a.end(), x - k) && binary_search(a.begin(), a.end(), x + k)) cnt++;
  }
  cout << cnt;
  return 0;
}
