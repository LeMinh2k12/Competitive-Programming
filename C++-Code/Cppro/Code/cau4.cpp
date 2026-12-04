/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1000005;

vector<bool> p(maxn + 5, 1);
vector<int> pr;

int n;
long long res = -1e18 + 67, mn = 1e18 - 367;

void solve()
{
    p[0] = p[1] = 0;
    for (int i = 2; i * i < maxn; i++)
    {
        if (p[i]) for (int j = i * i; j < maxn; j += i) p[j] = 0;
    }
    for (int i = 2; i <= maxn; i++) if (p[i]) pr.push_back(i);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  solve();
  int a[n + 5];
  vector<long long> f(n + 5, 0);
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    f[i] = f[i - 1] + a[i];
    //cout << f[i] << ' ';
  }
  //cout << '\n';
  //for (int i = 0; i < 10; i++) cout << pr[i] << ' ';
  /* l = 0;
  r = 0;
  //cout << l << ' ' << r << '\n';
  while (pr[l] <= n)
  {
    if (pr[l] <= pr[r]) res = max (res, f[pr[r]] - f[pr[l] - 1]);
    else res = max (res, f[pr[l]] - f[pr[r] - 1]);
    //cout << 1 << ' ' << res << ' '  << l << ' ' << r << ' ' << pr[l] << ' ' << pr[l] <<  '\n';
    //cout << 2 << ' ' << l << ' ' << r << '\n';
    r++;
    if (pr[r] > n)
    {
      r = 0;
      l++;
    }
  } */
  //for (int i = 0; pr.size() && pr[i] <= n; i++)
  for (int i = 0; pr[i] <= n; i++)
  {
    mn = min (mn, f[pr[i] - 1]);
    res = max (res, f[pr[i]] - mn);
  }
  cout << res;
  return 0;
}
// Toàn bọ :(
