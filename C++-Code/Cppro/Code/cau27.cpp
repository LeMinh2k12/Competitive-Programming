/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, i, j;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> l(n + 5), r(n + 5);
  r[0] = 1;
  l[n + 1] = n;
  for (int i = 1; i <= n; i++)
  {
    l[i] = i - 1;
    r[i] = i + 1;
  }
  while (q--)
  {
    cin >> i >> j;
    int a = l[i];
    int b = r[i];
    r[a] = b;
    l[b] = a;
    int c = l[j];
    r[c] = i;
    l[i] = c;
    r[i] = j;
    l[j] = i;
  }
  int res = r[0];
  while (res != n + 1)
  {
    cout << res << ' ';
    res = r[res];
  }
  return 0;
}
