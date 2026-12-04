/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  cin.ignore();
  getline(cin, s);
  string ss = "";
  for (char c : s)
  {
    if (isdigit(c)) ss += c;
  }
  string x = ss;
  reverse(x.begin(), x.end());
  if (x == ss) cout << "YES";
  else cout << "NO";
  return 0;
}