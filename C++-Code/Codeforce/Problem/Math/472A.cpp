/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, n;

bool check(int x)
{
  if (x == 2 || x == 3) return 1;
  if (x % 2 == 0 || x % 3 == 0) return 0;
  for (int i = 5; i * i <= x; i += 6)
  {
    if (x % i == 0 || x % (i + 2) == 0) return 0;
  }
  return 1;
}

void solve()
{
  cin >> n;
  for (int i = 2; i * 2 <= n; i++)
  {
    if (!check(i) && !check(n - i))
    {
      cout << i << ' ' << n - i;
      exit(0);
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  //cout << check(4) << ' ' << check(8) << '\n';
  while (tt--) solve();
  return 0;
}
