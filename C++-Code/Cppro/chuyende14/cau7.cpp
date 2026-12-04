/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 6;

int n;

vector<int> f(maxn, 0);

void solve()
{
    for (int i = 1; i * 2 <= maxn; i++)
    {
        for (int j = i * 2; j <= maxn; j += i) f[j]++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  for (int i = 1; i <= n; i++) cout << f[i] << ' ';
  return 0;
}