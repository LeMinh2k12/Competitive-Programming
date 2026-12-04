/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int q, l, r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> q;
  while (q--)
  {
    cin >> l >> r;
    reverse(s.begin() + l - 1, s.begin() + r);
    //cout << s << '\n';
  }
  cout << s;
  return 0;
}
