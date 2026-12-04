/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 0, start;
map<int, int> last_pos; // value, index

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  last_pos[0] = 1;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
    start = max (start, last_pos[a[i]]);
    res = max (res, i - start + 1);
    last_pos[a[i]] = i + 1;
  }
  //for (auto x : last_pos) cout << x.first << ' ' << x.second << '\n';
  cout << res;
  return 0;
}
