/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> t;
  while (t--)
  {
    cin >> s;
    cout << s[6] << s[7] << s[8] << s[9] << '-' << s[3] << s[4] << '-' << s[0] << s[1] << '\n';
  }
  return 0;
}
