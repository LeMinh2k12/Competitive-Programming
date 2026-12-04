/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int a, b;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  a = (a + 2) * 3 / 3;
  b = b * 3 / 3;
  cout << b / 3 - a / 3 + 1;
  return 0;
}
