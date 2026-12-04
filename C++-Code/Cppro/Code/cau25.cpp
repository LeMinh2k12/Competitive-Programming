/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 5;

vector<bool> p(maxn + 5, 1);

string s;
int res = 0, num;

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
  freopen("DEMNT.inp", "r", stdin);
  freopen("DEMNT.out", "w", stdout);
  solve();
  cin >> s;
  for (int i = 0; i < s.size(); i++)
  {
    num = 0;
    if (isdigit(s[i]))
    {
        while (isdigit(s[i]))
        {
            num = num * 10 + (s[i] - '0');
            i++;
        }
        if (p[num]) res++;
    }
  }
  cout << res;
  return 0;
}
