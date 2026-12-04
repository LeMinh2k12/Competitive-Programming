/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e7 + 67;

int q, l, r, k = 0;
vector<int> f(maxn + 5, 0), uoc(maxn + 5, 0);

void solve(int x)
{
    for (int i = 1; i <= x; i++)
    {
        for (int j = i; j <= x; j += i) uoc[j]++;
    }
    for (int i = 1; i <= x; i++)
    {
        f[i] = f[i - 1];
        if (uoc[i] == 4) f[i]++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> q;
  vector<pair<int, int>> sv(q);
  for (int i = 0; i < q; i++)
  {
    cin >> sv[i].first >> sv[i].second;
    k = max (k, sv[i].second);
  }
  solve(k);
  for (int i = 0; i < q; i++) cout << f[sv[i].second] - f[sv[i].first - 1] << '\n';
  return 0;
}