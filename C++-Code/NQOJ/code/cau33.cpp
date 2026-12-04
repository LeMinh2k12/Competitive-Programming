/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

long long a, b, c, d;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b >> c >> d;
  if (a * b == c * d) cout << "bang nhau";
  else cout << "khac nhau";
  return 0;
}
