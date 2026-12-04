/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e3 + 5;

vector<int> cnt(maxn + 5, 1);

int q, t, x;
string s;

void solve()
{
  for (int i = 2; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) cnt[j]++;
  }
}

int check(int k)
{
  int sum = 0;
  while (k)
  {
    sum += (k % 10);
    k /= 10;
  }
  return sum;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> q;
  while (q--)
  {
    cin >> t;
    if (t == 4)
    {
      cin >> s;
      reverse(s.begin(), s.end());
      cout << s << '\n';
    }
    else
    {
      cin >> x;
      if (t == 1) cout << cnt[x];
      else if (t == 2)
      {
        int y = sqrt(x);
        if (y * y == x) cout << "YES";
        else cout << "NO";
      }
      else cout << check(x);
      cout << '\n';
    }
  }
  return 0;
}
