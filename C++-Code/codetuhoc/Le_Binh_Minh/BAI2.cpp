/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen("BAI2.inp", "r"))
  {
    freopen("BAI2.inp", "r", stdin);
    freopen("BAI2.out", "w", stdout);
  }
  cin >> s;
  for (auto c : s) sum += (c - '0');
  cout << s.size() << '\n' << sum;
  return 0;
}
