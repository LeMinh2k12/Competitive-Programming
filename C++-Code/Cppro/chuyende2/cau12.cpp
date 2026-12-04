/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  int sum = 0;
  for (char c : s) sum += (c - '0');
  cout << s.size() << '\n' << sum;
  return 0;
}