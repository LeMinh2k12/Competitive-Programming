/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int res = 0, l, r;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  for (int i = 0; i < s.size(); i++)
  {
    l = r = i; // xét đối lẻ
    while (-1 < l && r < s.size() && s[l] == s[r])
    {
        l--;
        r++;
        res++;
    }
    l = i;
    r = i + 1; // xét đối chẵn
    while (-1 < l && r < s.size() && s[l] == s[r])
    {
        l--;
        r++;
        res++;
    }
  }
  cout << res;
  return 0;
}
