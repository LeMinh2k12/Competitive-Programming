/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt[11] = {0};

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    cnt[x]++;
  }
  for (int i = 1; i <= 10; i++)
  {
    if (cnt[i]) cout << i << ' ' << cnt[i] << '\n';
  }
  return 0;
}
