/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e7 + 5;
int l, r, cnt = 0;

vector<uint8_t> uoc(maxn, 1);

void solve()
{
    for (int i = 2; i <= r; i++)
    {
        for (int j = i; j <= r; j += i) uoc[j]++;
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> l >> r;
  solve();
  for (int i = l; i <= r; i++)
  {
    if (uoc[i] == 4) cnt++;
  }
  cout << cnt;
  return 0;
}
