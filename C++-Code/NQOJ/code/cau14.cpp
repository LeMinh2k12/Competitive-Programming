/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int i = 2; i <= n; i+= 2) cout << i << ' ';
  return 0;
}
