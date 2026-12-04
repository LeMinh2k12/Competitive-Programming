/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s, tmp;
vector<string> res;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  getline(cin, s);
  s += ' ';
  for (int i = 0; i < s.size(); i++)
  {
    tmp = "";
    while (isdigit(s[i]))
    {
        tmp += s[i];
        i++;
    }
    if (!tmp.empty()) res.push_back(tmp);
  }
  if (res.size() != 0) for (auto x : res) cout << x << '\n';
  else cout << "No";
  return 0;
}
