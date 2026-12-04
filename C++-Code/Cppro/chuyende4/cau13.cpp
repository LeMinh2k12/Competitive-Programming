/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 8020;
const int x = 1000;

long long res = 0;
int n, k;
vector<int> a(maxn), cnt(maxn, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  k += 4 * x;
  for (int i = 1; i <= n; i++) 
  {
    cin >> a[i];
    a[i] += x;
  }
  for (int i = 1; i <= n; i++)
  {
    for (int j = i + 1; j <= n; j++)
    {
        if (k - a[i] - a[j] >= 0) res = res + cnt[k - a[i] - a[j]];
    }
    int r = i;
    for (int l = 1; l < r; l++) cnt[a[l] + a[r]]++;
  }
  cout << res;
  return 0;
}