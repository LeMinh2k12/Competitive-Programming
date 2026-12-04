/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, sum1 = 0, sum2 = 0, sum3 = 0, x, y, z;

void solve()
{
  cin >> x >> y >> z;
  sum1 += x;
  sum2 += y;
  sum3 += z;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  if (!sum1 && !sum2 && !sum3) cout << "YES";
  else cout << "NO";
  return 0;
}
