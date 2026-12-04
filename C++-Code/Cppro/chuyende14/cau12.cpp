/**
 *    author:  tourist - Đệ Tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e8;

vector<bool> p(maxn, 1);
vector<int> f(maxn, 0);

int t, l, r;

void solve ()
{
    f[0] = f[1] = 0;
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
  /* for (int i = 1; i <= 100; i++) cout << p[i] << ' ';
  cout << '\n';
  for (int i = 1; i <= 100; i++) cout << f[i] << ' '; */
  while (t--)
  {
    cin >> l >> r;
    cout << f[r] - f[r - 1] << '\n';
  }
  return 0;
}