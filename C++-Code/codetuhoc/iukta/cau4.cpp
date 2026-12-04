/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 5;

int n, res = 0, cnt = 0;
vector<bool> p(maxn + 5, 1);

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

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  int a[n];
  for (auto &x : a)
  {
    cin >> x;
    if (x <= 1e6 && p[x]) cnt++;
    else
    {
        res = max(res, cnt);
        cnt = 0;
    }
  }
  cout << max(res, cnt);
  return 0;
}
