/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int d, m, y, x;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> d >> m >> y >> x;
  while (x--)
  {
    if (d == 28) // xét TH t2 năm nhuận
    {
        if (m != 2) d++; // luôn > 29 ngày
        else
        {
            if (y % 4 != 0)
            {
                d = 1;
                m = 3;
            }
            else if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) d++;
        }
    }
    else if (d == 29)
    {
        if (m != 2) d++;
        else
        {
            d = 1;
            m = 3;
        }
    }
    else if (d == 30)
    {
        if (m == 4 || m == 6 || m == 9 || m == 11)
        {
            d = 1;
            m++;
        }
        else d++;
    }
    else if (d == 31)
    {
        if (m == 1 || m == 3 || m == 5 || m == 7 || m == 8 || m == 10 || m == 12)
        {
            d = 1;
            m++;
        }
        if (m == 13)
        {
            d = 1;
            m = 1;
            y++;
        }
    }
    else d++;
  }
  cout << d << ' ' << m << ' ' << y;
  return 0;
}
