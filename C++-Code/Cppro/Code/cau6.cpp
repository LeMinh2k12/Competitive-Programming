/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int bl = 0, res = 0;
string s;
vector<int> pos (2e6 + 5, -2);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("BAI3.inp", "r", stdin);
  freopen ("BAI3.out", "w", stdout);
  cin >> s;
  pos[1e6] = -1;
  for (int i = 0; i < s.size(); i++)
  {
    char c = s[i];
    if (c == 'A') bl++;
    else bl--;
    if (pos[bl + 1e6] != -2) res = max (res, i - pos[bl + 1e6]);
    else pos[bl + 1e6] = i;
  }
  // if (bl == 0) res = max (res, (int)(s.size() - pos[0]));
  cout << res;
  return 0;
}
