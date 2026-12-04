/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 0;
int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n][n];
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++) cin >> a[i][j];
  }
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        if (a[i][j] != a[n - i - 1][j]) ok = 1;
    }
  }
  if (!ok)
  {
    cout << "YES";
    return 0;
  }
  ok = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        if (a[i][j] != a[j][i]) ok = 1;
    }
  }
  if (!ok)
  {
    cout << "YES";
    return 0;
  }
  ok = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        if (a[i][j] != a[i][n - j - 1]) ok = 1;
    }
  }
  if (!ok)
  {
    cout << "YES";
    return 0;
  }
  ok = 0;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        if (a[i][j] != a[n - j - 1][n - i - 1]) ok = 1;
    }
  }
  if (!ok)
  {
    cout << "YES";
    return 0;
  }
  ok = 0;
  cout << "NO";
  return 0;
}
