/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e7 + 5;
const int MOD = 1e9 + 7;

int n;
vector<int> a(maxn + 5, 0);

void solve()
{
    for (int i = 1; i <= maxn; i++) 
    {
        for (int j = i; j <= maxn; j += i) a[j] += i;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  long long res = 0;
  for (int i = 1; i <= n; i++) 
  {
    res += a[i];
    res %= MOD;
  }
  cout << res;
  return 0;
}