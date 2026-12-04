/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 1;
int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  cin >> a[0];
  for (int i = 1; i < n; i++)
  {
    cin >> a[i];
    if (a[i] <= a[i - 1]) ok = 0;
  }
  if (ok) cout << "YES";
  else cout << "NO";
  return 0;
}