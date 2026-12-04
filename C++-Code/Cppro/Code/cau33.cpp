/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 5;

int n, l, r;
long long res = 0;
vector<bool> p(maxn + 5, 1);
vector<int> uoc(maxn + 5, 1), f(maxn + 5, 0);

void calc()
{
    for (int i = 2; i <= maxn; i++)
    {
        for (int j = i; j <= maxn; j += i) uoc[j]++;
    }
}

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
    for (int i = 1; i <= maxn; i++) f[i] = f[i - 1] + p[uoc[i]];
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  calc();
  solve();
  cin >> n;
  while (n--)
  {
    cin >> l >> r;
    res += f[r] - f[l - 1];
  }
  cout << res;
  return 0;
}
