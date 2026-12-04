/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, t, k;
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n), cnt(1005, 0);
  for (auto &x : a)
  {
    cin >> x;
    cnt[x]++;
  }
  cin >> q;
  while (q--)
  {
    cin >> t >> k;
    if (t == 1) cnt[k]++;
    else
    {
        int sum = 0;
        for (int i = 1; i <= 1000; i++)
        {
          sum += cnt[i];
          if (sum >= k)
          {
            cout << i << '\n';
            break;
          }
        }
    }
  }
  return 0;
}
