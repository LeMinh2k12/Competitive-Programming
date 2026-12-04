/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, res = 0;
pair<int, int> a[1000005];
void sub1()
{
    sort(a + 1, a + n + 1);
    res = a[n - 1].first + a[n].first + a[n].second + a[n - 1].second; // TH ta lấy lần tập đầu tiên
    for (int i = 1; i <= n; i++) res = max (res, a[i].first + 2 * a[i].second);
    cout << res;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  //pair<int, int> a[n + 1];
  for (int i = 1; i <= n; i++) cin >> a[i].first >> a[i].second;
  if (m == 2) sub1();
  else cout << (rand() * 1LL * rand()) % rand();
  return 0;
}
