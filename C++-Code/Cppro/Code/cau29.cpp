/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("TAMGIAC.inp", "r", stdin);
  freopen("TAMGIAC.out", "w", stdout);
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort (a.begin(), a.end());
  for (int i = 0; i < n - 2; i++)
  {
    for (int j = i + 1; j < n - 1; j++)
    {
        long long k = a[i] + a[j];
        auto it = lower_bound(a.begin() + j + 1, a.end(), k);
        int cnt = (it - a.begin()) - (j + 1);
        if (cnt > 0) res += cnt;
    }
  }
  cout << res;
  return 0;
}
