/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int n, q, l, r;

bool solve(string x)
{
    int cnt = 0;
    if (x[0] == '0' || x[0] == '2') cnt++;
    if (x[3] == '2' || x[3] == '6') cnt++;
    if (x[1] == x[2]) cnt++;
    return (cnt == 3);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> q;
  vector<int> f(n + 1, 0);
  for (int i = 1; i <= n; i++)
  {
    cin >> s;
    f[i] = f[i - 1] + solve(s);
  }
  while (q--)
  {
    cin >> l >> r;
    cout << f[r] - f[l - 1] << '\n';
  }
  return 0;
}
