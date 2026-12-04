/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

int n, q, cnt = 0;
char c;
vector<bool> check(26, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen ("XOATT.inp", "r", stdin);
  freopen ("XOATT.out", "w", stdout);
  cin >> n >> q;
  vector<string> s(n);
  vector<bool> tv(n, 0);
  for (int i = 0; i < n; i++) cin >> s[i];
  while (q--)
  {
    cin >> c;
    if (check[c - 'a']) // TH đã bj ktra
    {
        cout << cnt << '\n';
        continue;
    }
    else
    {
        cnt = n;
        check[c - 'a'] = 1;
        for (int i = 0; i < n; i++)
        {
            if (!tv[i])
            {
                for (char x : s[i])
                {
                    if (x == c)
                    {
                        tv[i] = 1;
                        cnt--;
                        break;
                    }
                }
            }
            else cnt--;
            //cout << cnt << ' ';
        }
    }
    cout << cnt << '\n';
  }
  return 0;
}
