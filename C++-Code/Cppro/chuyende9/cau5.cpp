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
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  sort (a, a + n);
  for (int i = 1; i < n; i++)
  {
    if (a[i] == a[i - 1])
    {
        a[i]++;
        res++;
    }
    else if (a[i] < a[i - 1])
    {
        res += (a[i - 1] - a[i] + 1);
        a[i] = a[i - 1] + 1;
    }
  }
  cout << res;
  return 0;
}
