/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

long long n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (n & 1) cout << "ODD";
  else cout << "EVEN";
  return 0;
}
