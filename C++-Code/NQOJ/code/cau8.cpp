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
  cout << 1LL * (a + b) * (b - a + 1) / 2;
  return 0;
}
