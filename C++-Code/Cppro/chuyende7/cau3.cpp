/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, start = 0, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n), last_pos(1000005, -1); // thuật tự bịa, last_pos
  for (int end = 0; end < n; end++) // i = end, start = start
  {
    cin >> a[end];
    if (last_pos[a[end]] >= start) start = last_pos[a[end]] + 1;
    last_pos[a[end]] = end;
    res = max (res, end - start + 1);
  }
  cout << res;
  return 0;
}
