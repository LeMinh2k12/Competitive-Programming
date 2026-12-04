/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, l, r, t;
vector<int> cnt(10000005, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  for (int i = 1; i <= n; i++)
  {
    cin >> l >> r;
    for (int j = l; j <= r; j++) cnt[j]++;
  }
  while (k--)
  {
    cin >> t;
    cout << cnt[t] << '\n';
  }
  return 0;
}
