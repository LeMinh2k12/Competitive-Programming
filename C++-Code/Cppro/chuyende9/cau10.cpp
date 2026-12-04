/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n), cnt(n + 5, 0);
  for (auto &x : a)
  {
    cin >> x;
    cnt[x]++;
  }
  for (auto x : cnt) sum +=  x * (x - 1) / 2;
  for (auto x : a) cout << sum - cnt[x] + 1 << '\n';
  return 0;
}
