/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, pos, x;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> a(n + 1);
  for (int i = 1; i <= n; i++) cin >> a[i];
  while (q--)
  {
    cin >> pos >> x;
    a.insert(a.begin() + pos, x);
    for (int i = 1; i < a.size(); i++) cout << a[i] << ' ';
    cout << '\n';
  }
  return 0;
}