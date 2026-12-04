/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 0, cnt = 0, k = 1;
vector<int> last_pos(27, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n + 3];
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    if (last_pos[a[i]] >= k) k = last_pos[a[i]] + 1;
    last_pos[a[i]] = i;
    res = max (res, i - k + 1);
  }
  cout << res;
  return 0;
}
