/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1;
long long n, k;

void solve()
{
  cin >> n >> k;
  if (k <= (n + 1) / 2) cout << k * 2 - 1;
  else 
  {
    k -= (n + 1) / 2;
    cout << k * 2;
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
