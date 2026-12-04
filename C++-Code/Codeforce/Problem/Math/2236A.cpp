/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  cout << *max_element (a.begin(), a.end()) - *min_element(a.begin(), a.end()) + 1 << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
