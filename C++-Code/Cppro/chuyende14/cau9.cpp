/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 6;

int t, n;

vector<int> f(maxn + 5, 0);

void solve()
{
    for (int i = 1; i <= maxn; i++)
    {
        for (int j = i; j <= maxn; j += i) f[j]++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> t;
  while (t--)
  {
    cin >> n;
    cout << f[n] << '\n';
  }
  return 0;
}