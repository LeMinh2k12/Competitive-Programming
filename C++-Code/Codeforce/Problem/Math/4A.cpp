/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, n, k;

void solve()
{
  cin >> n;
  if (n & 1 || n == 2) cout << "NO";
  else cout << "YES";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
