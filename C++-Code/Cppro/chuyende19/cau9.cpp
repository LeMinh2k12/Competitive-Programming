/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n;
long long sum = 0, k = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<pair<int, int>> a(n);
  for (auto &x : a) cin >> x.fi >> x.se;
  sort (a.begin(), a.end());
  for (auto x : a)
  {
    k += x.fi;
    sum += (x.se - k);
  }
  cout << sum;
  return 0;
}
