/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("BAI1.inp", "r", stdin);
  freopen("BAI1.out", "w", stdout);
  cin >> s;
  for (auto c : s) res += (c - '0') * (c - '0');
  cout << res;
  return 0;
}
