/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n;
vector<pair<double, pair<int, int>>> res;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  while (n--)
  {
    double a, b;
    cin >> a >> b;
    double x = a / b;
    res.push_back({x, {a, b}});
  }
  sort (res.begin(), res.end());
  for (auto k : res) cout << k.se.fi << ' ' << k.se.se << '\n';
  return 0;
}
