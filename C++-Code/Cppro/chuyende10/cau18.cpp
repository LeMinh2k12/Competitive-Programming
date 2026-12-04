/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int res = 0, i;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  for (i = 0; i < s.size(); )
  {
    vector<bool> f(26, 0);
    while (i < s.size() && !f[s[i] - 'a'])
    {
        f[s[i] - 'a'] = 1;
        i++;
    }
    res++;
  }
  cout << res;
  return 0;
}
