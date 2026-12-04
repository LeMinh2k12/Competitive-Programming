/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n, cnt = 1, last_pos;

bool cmp(pair<int, int> a, pair<int, int> b)
{
    return a.se < b.se;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort(a.begin(), a.end(), cmp);
  //for (auto x : a) cout << x.fi << ' ' << x.se << '\n';
  last_pos = a[0].se;
  for (int i = 1; i < n; i++)
  {
    if (a[i].fi >= last_pos) // xem bộ i - 1 trước khi bộ i chiếu
    {
        last_pos = a[i].se;
        cnt++;
    }
  }
  cout << cnt;
  return 0;
}
