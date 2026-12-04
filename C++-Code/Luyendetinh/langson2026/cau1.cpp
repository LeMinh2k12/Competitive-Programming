/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n, cnt = 0, sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("MAYMAN.inp", "r", stdin);
  freopen ("MAYMAN.out", "w", stdout);
  cin >> n;
  for (int i = 2; 1LL * i * i <= n; i += 2)
  {
    cnt++;
    sum += 1LL * i * i;
  }
  cout << cnt << '\n' << sum;
  return 0;
}
