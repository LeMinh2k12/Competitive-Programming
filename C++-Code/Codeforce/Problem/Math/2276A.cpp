/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, a, b;

void solve()
{
  cin >> a >> b;
  if (b >= a) cout << -1;
  else cout << min (b, a - b);
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt; 
  while (tt--) solve();
  return 0;
}
