/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, a, b, c;

void solve()
{
  cin >> a >> b >> c;
  long long x = (a + c - 1) / c, y = (b + c - 1) / c;
  cout << x * y;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
