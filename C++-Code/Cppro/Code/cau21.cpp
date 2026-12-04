/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, h, m, s, k;

void print(int x, int y)
{
    if (x == 0) cout << "00";
    else if (x < 10) cout << '0' << x;
    else cout << x;
    if (y == 1) cout << ':';
    else cout << '\n';
}

void out()
{
    print(h, 1);
    print(m, 1);
    print(s, 2);
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> t;
  while (t--)
  {
    cin >> h >> m >> s >> k;
    k = (k % 86400);
    if (k == 0) out();
    else if (0 < k)
    {
        s += k;
        m += s / 60;
        s %= 60;
        h += m / 60;
        m %= 60;
        h %= 24;
        out();
    }
    else
    {
        long long l = -k;
        s -= l;
        if (s < 0)
        {
            long long y = (-s + 59) / 60;
            m -= y;
            s = (s % 60 + 60) % 60;
        }
        if (m < 0)
        {
            long long x = (-m + 59) / 60;
             h -= x;
             m = (m % 60 + 60) % 60;
        }
        h = (h % 24 + 24) % 24;
        out();
    }
  }
  return 0;
}
