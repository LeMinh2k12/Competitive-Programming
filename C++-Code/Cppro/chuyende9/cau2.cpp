/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, res = INT_MAX;
long long sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n + 5), last_pos(k, -1);
  last_pos[0] = 0;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    sum += a[i];
    sum %= k;
    int pos = i - last_pos[sum];
    if (last_pos[sum] != -1) res = min (res, pos);
    last_pos[sum] = i;
  }
  if (res == INT_MAX) cout << -1;
  else cout << res;
  return 0;
}
