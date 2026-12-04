/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1;
long long a, b ,c;

void solve()
{
  cin >> a >> b >> c;
  cout << max (abs(a + c - b), abs(a - b)) << '\n';
}

int main() {  
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
