/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1000005;

vector<int> cnt(maxn + 5, 0), f(maxn + 5, 0);

int q, l, r;
void solve()
{
  for (int i = 1; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) cnt[j]++;
  }
  for (int i = 1; i <= maxn; i++) f[i] = f[i - 1] + cnt[i];
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> q;
  while (q--)
  {
    cin >> l >> r;
    cout << f[r] - f[l - 1] << '\n';
  }
  return 0;
}
