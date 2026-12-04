/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  int a[n + 5];
  for (int i = 1; i <= n; i++) cin >> a[i];
  if (k == n) // xoay như ko xoay :))
  {
    for (int i = 1; i <= n; i++) cout << a[i] << ' ';
    return 0;
  }
  else // Xoay như khá bảnh :)
  {
    int i = k + 1, cnt = n;
    while (cnt--)
    {
        cout << a[i++] << ' ';
        if (i == n + 1) i = 1;
    }
  }
  return 0;
}