/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
#pragma GCC target("avx2")
#pragma GCC optimize("O3")
#pragma GCC optimize("unroll-loops")

int n, q, t, x;
vector<int> cnt(1005, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &k : a)
  {
    cin >> k;
    cnt[k]++;
  }
  cin >> q;
  while (q--)
  {
    cin >> t >> x;
    if (t ==  1) cnt[x]++;
    else
    {
        int d = 0;
        for (int i = 1; i <= 1000; i++)
        {
            d += cnt[i];
            if (d >= x)
            {
                cout << i << '\n';
                break;
            }
        }
    }
  }
  return 0;
}
