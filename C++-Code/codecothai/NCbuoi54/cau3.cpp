/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, l, r;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> a(n), cnt(n + 1, 0);
  for (auto &x : a) cin >> x;
  while (q--)
  {
    cin >> l >> r;
    for (int i = l; i <= r; i++) cnt[i]++;
  }
  sort(a.begin(), a.end());
  sort(cnt.begin() + 1, cnt.end());
  for (int i = 0; i < n; i++) res += 1LL * a[i] * cnt[i + 1];
  cout << res;
  return 0;
}
