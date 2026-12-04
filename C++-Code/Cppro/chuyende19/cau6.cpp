/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n;
long long sum = 0, k;

bool cmp(pair<int, int> a, pair<int, int> b)
{
    if (a.se == b.se) return a.fi > b.fi; // neu bang nhau thi sort theo so money
    return a.se > b.se; // sort de toi uu
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  k = 1;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort (a.begin(), a.end(), cmp);
  for (int i = 0; i < n; i++)
  {
    sum += a[i].fi;
    k = k - 1 + a[i].se;
    if (k == 0) break;
  }
  cout << sum;
  return 0;
}
