/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long res = 0;
vector<int> cnt(100, 0);

int solve(int x)
{
    int sum = 0;
    while (x)
    {
        sum += (x % 10);
        x /= 10;
    }
    return sum;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a)
  {
    cin >> x;
    cnt[solve(x)]++;
  }
  for (int i = 0; i < 100; i++)
  {
    res += 1LL * cnt[i] * (cnt[i] - 1)  / 2;
    //cout << i << ' ' << cnt[i] << '\n';
  }
  cout << res;
  return 0;
}
