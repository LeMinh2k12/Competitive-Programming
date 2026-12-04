/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, k;
vector<int> dp;

void precom()
{
  for (int i = 1; dp.size() <= 1000; i++)
  {
    if (i % 3 == 0 || i % 10 == 3) continue;
    else dp.push_back(i);
  }
}

void solve()
{
  precom();
  cin >> k;
  cout << dp[k - 1] << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
