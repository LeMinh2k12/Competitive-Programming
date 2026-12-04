/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a) cin >> x;
  sort (a, a + n);
  for (int i = 0; i <  n - 1; i++)
  {
    if (a[i + 1] - a[i] > 1)
    {
        cout << "NO";
        return 0;
    }
  }
  cout << "YES";
  return 0;
}
