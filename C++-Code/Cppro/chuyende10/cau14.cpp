/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int q, t, l, r, d; // query, type, left, right, d

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> q;
  while (q--)
  {
    cin >> t >> l >> r >> d;
    //d %= (l - r + 1);
    if (t == 1) // dịch phải ->
    {
        for (int i = l; i <= r; i++)
        {
            if (i + d <= r) s[i] = s[i + d];
            else
            {
                int index = (i + d) - l;
                s[i] = s[index];
            }
        }
    }
    else // dịch trái <-
    {
        for (int i = r; i >= l; i--)
        {
            if (i - d <= r) s[i] = s[i - d];
            else
            {
                int index =  r - i
                //s[i] = s[index];
            }
        }
    }
  }
  return 0;
}
