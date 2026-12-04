/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 0;
int i = 0;
string s, res = "";

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  getline(cin, s);
  while (i < s.size() && s[i] == ' ') i++;
  for ( ; i < s.size(); i++)
  {
    s[i] = tolower(s[i]);
    if (s[i] != ' ') res += s[i];
    else if (s[i] == ' ' && s[i - 1] != ' ') res += s[i];
  }
  cout << (char)toupper(res[0]);
  for (int i = 1; i < res.size(); i++)
  {
    if (res[i - 1] == ' ') cout << (char)toupper(res[i]);
    else cout << res[i];

  }
  return 0;
}
