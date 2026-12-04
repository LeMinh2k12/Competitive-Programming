/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, a, b, c;

void solve()
{
  cin >> a >> b >> c;
  cout << max ({a * b * c, (a + b) * c, a * (b + c), a + b + c}) << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
