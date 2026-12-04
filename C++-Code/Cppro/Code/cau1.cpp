/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, sum = 0, x = 0, cnt[2000000 + 5];
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("CHANLE.inp", "r", stdin);
  freopen("CHANLE.out", "w", stdout);
  cin >> n >> k;
  cnt[n] = 1;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    if (x & 1) sum--;
    else sum++;
    if (sum - k >= -n && sum - k <= n) res += cnt[sum - k + n];
    cnt[sum + n]++;
  }
  cout << res;
  return 0;
}