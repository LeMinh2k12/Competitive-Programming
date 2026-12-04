/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  vector<long long> cnt(k, 0);
  for (auto &x : a)
  {
    cin >> x;
    cnt[x % k]++;
  }
  res += cnt[0] * (cnt[0] - 1) / 2;
  for (int i = 1; i * 2 < k; i++) res += cnt[i] * cnt[k - i];
  if (k % 2 == 0) res += cnt[k / 2] * (cnt[k / 2] - 1) / 2;
  cout << res;
  return 0;
}
