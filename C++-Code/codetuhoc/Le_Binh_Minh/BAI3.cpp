/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 2 * 1e6 + 5;

vector<bool> p(maxn + 5, 1);
vector<int> prime;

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
  for (int i = 2; i <= maxn; i++)
  {
    if (p[i]) prime.push_back(i);
  }
}

int n, k, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen("BAI3.inp", "r"))
  {
    freopen("BAI3.inp", "r", stdin);
    freopen("BAI3.out", "w", stdout);
  }
  solve();
  cin >> n >> k;
  for (int i = 2; i + k <= n; i++)
  {
    if (p[i] && p[i + k])
    {
      res++;
      //cout << i << ' ' << i + k << '\n';
    }
  }
  cout << res;
  return 0;
}
