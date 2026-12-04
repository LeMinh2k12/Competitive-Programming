/**
 *    author: Lee Min
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 5;

vector<bool> p(maxn + 5, 1);
vector<int> f(maxn + 5, 0);

int t, l, r;

void solve()
{
    p[0] = p[1] = 0;
    for (int i = 2; i * i <= maxn; i++)
    {
        if (p[i])
        {
            for (int j = i * i; j <= maxn; j += i) p[j] = 0;
        }
    }
    for (int i = 1; i <= maxn; i++)
    {
        f[i] = f[i - 1];
        if (p[i]) f[i]++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> t;
  while (t--)
  {
    cin >> l >> r;
    cout << f[r] - f[l - 1] << '\n';
  }
  return 0;
}
