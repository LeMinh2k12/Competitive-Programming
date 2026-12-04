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
  if (n > 2 && n % 2 == 0) cout << "YES";
  else cout << "NO";
  return 0;
}
