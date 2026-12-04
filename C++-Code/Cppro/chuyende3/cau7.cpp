/**
 *    author:  tourist
**/
#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  long double res = 0;
  int n, ax = 0, ay = 0;
  cin >> n;
  n--;
  cin >> ax >> ay;
  while (n--)
  {
    int x, y;
    cin >> x >> y;
    int dx = x - ax, dy = y - ay;
    double long kc = sqrt(1LL * dx * dx + 1LL * dy * dy);
    res += kc;
    ax = x;
    ay = y;
  }
  cout << fixed << setprecision(6) << res;
  return 0;
}