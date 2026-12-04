/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool c1 = 0, c2 = 0, c3 = 0, c4 = 0;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("PASSWORD.inp", "r", stdin);
  freopen ("PASSWORD.out", "w", stdout);
  cin >> s;
  if (s.size() < 8)
  {
    reverse(s.begin(), s.end());
    cout << "NO " << s;
    return 0;
  }
  for (char c : s)
  {
    if (isdigit(c)) c1 = 1;
    else if (islower(c)) c2 = 1;
    else if (isupper(c)) c3 = 1;
    else c4 = 1;
  }
  if (c1 && c2 && c3 && c4) cout << "YES " << s;
  else
  {
    reverse(s.begin(), s.end());
    cout << "NO " << s;
  }
  return 0;
}
