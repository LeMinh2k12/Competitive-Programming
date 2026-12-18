/**
 *    author:  tourist - Đệ Tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e7;

vector<bool> p(maxn + 5, 1);
vector<int> f(maxn + 5, 0), pr;

int t, l, r, res;

void solve ()
{
    f[0] = f[1] = 0;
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
        if (p[i]) 
        {
            f[i]++;
            pr.push_back(i);
        }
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
    if (r <= 1e7) cout << f[r] - f[l - 1] << '\n';
    else
    {
        res = 0;
        vector<bool> nt(r - l + 1, 1);
        for (long long x : pr)
        {
            if (x * x > r) break;
            for (long long i = max (x * x, ((l + x - 1) / x) * x); i <= r; i += x) nt[i - l] = 0;
        }
        if (l == 1) nt[0] = 0;
        for (auto x : nt) res += x;
        cout << res << '\n';
    }
  }
  return 0;
}