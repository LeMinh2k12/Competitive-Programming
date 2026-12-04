/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n;
long long res = 0, sum = 0;

bool cmp(pair<int, int> a, pair<int, int> b)
{
    return a.se * b.fi > b.se * a.fi;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort(a.begin(), a.end(), cmp);
  for (int i = 0; i < n; i++)
  {
    res += sum * a[i].se;
    sum += a[i].fi;
  }
  cout << res;
  return 0;
}
