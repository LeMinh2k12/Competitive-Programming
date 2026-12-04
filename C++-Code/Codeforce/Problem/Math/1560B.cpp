/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, a, b, c;

void solve()
{
  cin >> a >> b >> c;
  int k = abs (a - b);
  if (a > 2 * k || b > 2 * k || c > 2 * k) cout << -1;
  else
  {
    if (c <= k) cout << c + k;
    else cout << c - k;
  }
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
