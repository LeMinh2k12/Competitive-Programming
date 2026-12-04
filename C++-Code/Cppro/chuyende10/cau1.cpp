/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  getline(cin, s);
  for (auto &c : s) c = tolower(c);
  cout << s;
  return 0;
}
