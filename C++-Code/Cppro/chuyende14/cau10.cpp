/**
 *    author:  tourist - Đệ Tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 3e6 + 67;

vector<bool> p(maxn, 1);

int l, r, res = 0;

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
}

bool check (int x)
{
    int sum = 0;
    while (x)
    {
        sum += (x % 10);
        x /= 10;
    }
    return (sum % 5 == 0);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> l >> r;
  for (int i = l; i <= r; i++)
  {
    if (p[i] && check (i)) res++;
  }
  cout << res;
  return 0;
}