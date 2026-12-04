/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e5 + 5;

vector<bool> p(maxn + 5, 1);
vector<int> cnt(maxn + 5, 0), prime;

int n;

void solve()
{
    p[0] = p[1] = 0;
    for (int i = 2; i * i <= maxn; i++)
    {
        if (p[i])
        {
            for (int j = i * i ; j <= maxn; j += i) p[j] = 0;
        }
    }
    for (int i = 2; i <= maxn; i++)
    {
        if (p[i]) prime.push_back(i);
    }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    cnt[x]++;
    
  }
  return 0;
}
