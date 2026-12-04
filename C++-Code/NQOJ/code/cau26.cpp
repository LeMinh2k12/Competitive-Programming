/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  for (char c : s) res += (c - '0');
  cout << res;
  return 0;
}
