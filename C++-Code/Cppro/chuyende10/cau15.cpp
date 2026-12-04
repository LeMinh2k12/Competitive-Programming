/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int q, t, l, r, d;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> q;
  while (q--)
  {
    cin >> t >> l >> r >> d;
    d %= (r - l + 1);
    if (t == 1) rotate(s.begin() + l - 1, s.begin() + r - d, s.begin() + r); // dịch ->
    else rotate(s.begin() + l - 1, s.begin() + l - 1 + d, s.begin() + r); // dịch <-
  }
  cout << s;
  return 0;
}
