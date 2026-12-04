/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1;
long long r, b, d;

void solve()
{
  cin >> r >> b >> d;
  if (max(r, b) <= min (r, b) * (d + 1)) cout << "YES";
  else cout << "NO";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
