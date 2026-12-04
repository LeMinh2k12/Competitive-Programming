/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, n, m, d;

void solve()
{
  cin >> n >> m >> d;
  int k = (d / m) + 1;
  cout << (n + k - 1) / k << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
