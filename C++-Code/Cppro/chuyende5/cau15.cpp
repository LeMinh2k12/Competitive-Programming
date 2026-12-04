/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  for (int i = 1; i <= m; i++) cout << '*';
  cout << '\n';
  for (int i = 2; i < n; i++)
  {
    cout << '*';
    for (int j = 2; j < m; j++) cout << ' ';
    cout << '*' << '\n';
  }
  for (int i = 1; i <= m; i++) cout << '*';
  return 0;
}
