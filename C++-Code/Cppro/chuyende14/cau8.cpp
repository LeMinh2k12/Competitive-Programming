/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e5 + 6;

int l, r, res = 0;

vector<int> f(maxn + 5, 0);

void solve()
{
    for (int i = 1; i * 2 <= maxn; i++)
    {
        for (int j = i * 2; j <= maxn; j += i) f[j] += i;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> l >> r;
  for (int i = l; i <= r; i++)
  {
    if (f[i] > i) res++;
  }
  cout << res;
  return 0;
}