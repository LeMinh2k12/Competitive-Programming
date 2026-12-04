/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 0;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n), ans;
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end(), greater<int>());
  for (int i = 0; i < n; i++)
  {
    if (a[i] - cnt > 0) res += 1LL * (a[i] - cnt);
    ans.push_back(max(0, a[i] - cnt));
    cnt++;
  }
  cout << res << '\n';
  for (auto x : ans) cout << x << ' ' ;
  return 0;
}
