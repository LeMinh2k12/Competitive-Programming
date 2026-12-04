/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  cin >> m;
  while (m--)
  {
    int x;
    cin >> x;
    x--;
    a[x] = 1e9 + 7;
  }
  for (auto x : a)
  {
    if (x != 1e9 + 7) cout << x << ' ';
  }
  return 0;
}
