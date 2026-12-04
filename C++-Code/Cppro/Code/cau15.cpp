/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e4 + 5;

vector<bool> p(maxn + 5, 1);

int n;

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

bool sumdigit(int x)
{
    int res = 0;
    while (x)
    {
        res += (x % 10);
        x /= 10;
    }
    return p[res];
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  if (p[n] && sumdigit(n)) cout << n << " la so song to\n";
  else cout << n << " khong phai la so song to\n";
  for (int i = 1; i <= n; i++)
  {
    if (p[i] && sumdigit(i)) cout << i << ' ';
  }
  return 0;
}
