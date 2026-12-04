/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")
using namespace std;

int n, k;
long long res = 0, sum;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> cnt(k, 0);
  cnt[0] = 1;
  for (int i = 1; i <= n; i++)
  {
    sum = (sum + i) % k;
    res += cnt[sum];
    cnt[sum]++;
  }
  cout << res;
  return 0;
}
