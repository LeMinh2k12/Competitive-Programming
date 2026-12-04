/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 0;
int n, mx;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  mx = *max_element(a, a + n);
  for (int i = 0; i < n; i++)
  {
    ok = 0;
    if (a[i] == mx) 
    {
        cout << i << ' ' << i << '\n';
        ok = 1;
    }
    for (int j = i + 1; j < n; j++)
    {
        if (a[j] <= a[j- 1]) break;
        if (a[j] == mx) ok = 1;
        // cout << a[i] << ' ' << a[j] << '\n';
        if (a[j - 1] < a[j] && ok) cout << i << ' ' << j << '\n';
    }
  }
  return 0;
}