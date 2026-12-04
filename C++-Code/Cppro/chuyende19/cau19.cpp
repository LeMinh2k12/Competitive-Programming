/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x, t;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> x;
  vector<int> a(n);
  for (auto &k : a) cin >> k;
  for (int i = 0; i < n; i++)
  {
    t = x - a[i];
    auto it = lower_bound(a.begin() + i + 1, a.end(), t);
    if (it != a.end() && *it == t)
    {
        cout << i + 1 << ' ' << (it - a.begin()) + 1;
        return 0;
    }
  }
  cout << "No solution";
  return 0;
}
