/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;
const int maxn = 1e6 + 5;
const int mod = 1e9 + 7;

vector<int> uoc(maxn + 5, 0);

int n, x;

void solve()
{
  for (int i = 1; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) uoc[j] += i;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> n;
  long long sum = 0;
  for (int i = 1; i <= n; i++) sum = (sum + uoc[i]) % mod;
  cout << sum;
  return 0;
}
