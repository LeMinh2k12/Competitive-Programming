/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int res = 0, l, r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  int n = s.size();
  for (int i = 0; i < n; i++)
  {
    l = i, r = i;
    while (0 <= l && r < n && s[l]  == s[r])
    {
        res++;
        l--;
        r++;
    }
    l = i;
    r = i + 1;
    while (0 <= l && r < n && s[l]  == s[r])
    {
        res++;
        l--;
        r++;
    }
  }
  cout << res;
  return 0;
}
