/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long long a, b;
  cin >> a >> b;
  a = (a / 10 + 1) * 10;
  b = (b - 1) / 10 * 10;
  if (a > b)
  {
    cout << 0;
    return 0;
  }
  cout << (b - a) / 10 + 1;
  return 0;
}