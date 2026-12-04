/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 5;

vector<bool> p(maxn + 5, 1);

int n, res = 0;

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
}

bool check(int x)
{
    int cnt = 0;
    while (x)
    {
        if (x & 1) cnt--;
        else cnt++;
        x /= 10;
    }
    return (cnt != 0);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("NTLECH.inp", "r", stdin);
  freopen ("NTLECH.out", "w", stdout);
  solve();
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  for (auto x : a)
  {
    if (!p[x]) continue;
    else if (check(x)) res++;
  }
  cout << res;
  return 0;
}
