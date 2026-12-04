/**
 *    author:  tourist - Đệ Tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e7 + 5;

vector<bool> p(maxn + 3, 1);
vector<long long> f(maxn + 3, 0), f1(maxn + 3, 0);

int t, l, r;

void solve ()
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
        f1[i] = f1[i - 1];
        f[i] = f[i - 1];
        if (p[i]) 
        {
            f[i] += i;
            f1[i]++;
        }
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
    // cout << (f[r] - f[l - 1]) << ' ' << (f1[r] - f[l - 1]) << ' ';
    if (f1[r] - f1[l - 1] == 0) cout << "0.00\n";
    else cout << setprecision(2) << fixed << 1.00 * (f[r] - f[l - 1]) / (f1[r] - f1[l - 1]) << '\n';
  }
  return 0;
}