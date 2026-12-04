/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int q, n;
long long res = 0;
vector<int> a(1005), cnt(3, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> q;
  while (q--)
  {
    cin >> n;
    res = cnt[0] = cnt[1] = cnt[2] = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        cnt[a[i] % 3]++;
    }
    res = cnt[0];
    long long x = min (cnt[1], cnt[2]);
    cnt[1] -= x;
    cnt[2] -= x;
    cout << res + x + cnt[1] / 3 + cnt[2] / 3 << '\n';
  }
  return 0;
}
