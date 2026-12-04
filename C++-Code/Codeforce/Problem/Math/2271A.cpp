/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, a, b;

void solve()
{
  cin >> a >> b;
  if (b > a + 1) cout << -1;
  else if ((a - b) & 1) cout << a + 1;
  else cout << a;
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
