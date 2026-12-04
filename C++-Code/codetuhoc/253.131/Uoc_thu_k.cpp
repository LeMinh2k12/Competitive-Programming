/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 100005;

int t, a, b, k;
vector<int> cnt(100005, 1);

void solve()
{
    for (int i = 2; i < maxn; i++)
    {
        for (int j = i; j < maxn; j += i) cnt[j]++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> t;
  t = 1000;
  while (t--)
  {
    cin >> a >> b >> k;
    a = 1;
    b = 100000;
    k = 1166749;
    while (k >= cnt[a]) k -= cnt[a++];
    if (k == 0) cout << a - 1;
    else
    {
        for (int i = 1; i <= a; i++)
        {
            if (a % i == 0) k--;
            if (k == 0)
            {
                cout << i;
                break;
            }
        }
    }
    cout << '\n';
  }
  return 0;
}
