/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 0;
int res = 0;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  getline(cin, s);
  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] != ' ')
    {
        if (!ok)
        {
            res++;
            ok = 1;
        }
    }
    else ok = 0;
  }
  cout << res;
  return 0;
}
