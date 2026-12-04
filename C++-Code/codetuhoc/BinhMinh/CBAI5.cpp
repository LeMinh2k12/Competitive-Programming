/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, l, r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  //sort (a.begin(), a.end());
  while (q--)
  {
    cin >> l >> r;
    auto it1 = lower_bound(a.begin(), a.end(), l);
    auto it2 = upper_bound(a.begin(), a.end(), r);
    cout << (it2 - it1) << '\n';
  }
  return 0;
}
