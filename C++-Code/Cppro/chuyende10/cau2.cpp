/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
bool c1 = 0, c2 = 0, c3 = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  if (s.size() < 8)
  {
    cout << "WEAK";
    return 0;
  }
  for (auto c : s)
  {
    if (isdigit(c)) c1 = 1;
    if (islower(c)) c2 = 1;
    if (isupper(c)) c3 = 1;
  }
  if (c1 && c2 && c3) cout << "STRONG";
  else cout << "WEAK";
  return 0;
}
