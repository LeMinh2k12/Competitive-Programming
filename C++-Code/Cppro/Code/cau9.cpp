/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m;
long long sum = 0;
vector<int> uoc;
vector<bool> p(1000005, 1);

void solve()
{
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            uoc.push_back(i);
            while (n % i == 0) n /= i;
        }
    }
    if (n > 1) uoc.push_back(n);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  m = n;
  solve();
  for (auto x : uoc)
  {
    for (int i = x; i <= m; i += x) p[i] = 0;
  }
  for (int i = 1; i <= m; i++)
  {
    if (p[i]) sum += i;
  }
  cout << sum;
  return 0;
}
