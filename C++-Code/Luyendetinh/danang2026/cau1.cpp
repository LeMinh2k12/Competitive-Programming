/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int x = 0, y = 0, n;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("ROBOT.inp", "r", stdin);
  freopen ("ROBOT.out", "w", stdout);
  cin >> n >> s;
  for (auto c : s)
  {
    if (c == 'D') y--;
    else if (c == 'U') y++;
    else if (c == 'L') x--;
    else if (c == 'R') x++;
    //cout << x << ' ' << y << '\n';
  }
  cout << x << ' ' << y;
  return 0;
}
