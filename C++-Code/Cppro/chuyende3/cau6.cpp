/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6;

vector<bool> p(maxn + 5, 1);
vector<int> pr;

int n, cnt = 0;

void solve()
{
    p[0] = p[1] = 0;
    for (int i = 2; i * i <= maxn; i++)
    {
        if (p[i])
        {
            for (int j = i * i; j <= maxn; j += i) p[j] = 0;
        }
    }
    for (int i = 2; i <= maxn; i++)
    {
        if (p[i]) pr.push_back(i);
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= i; j++, cnt++) cout << pr[cnt] << ' ';
    cout << '\n';
  }
  return 0;
}