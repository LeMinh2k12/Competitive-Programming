/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, cnt = 0, res = 0;
vector<bool> f;

bool check(int x)
{
  int a = x, b = 0;
  while (x)
  {
    b = b * 10 + (x % 10);
    x /= 10;
  }
  return (a == b);
}

int solve(int x)
{
  int cnt = 0, sum = 0, j = 0;
  for (int i = 0; i < n; i++)
  {
    sum += f[i];
    while (sum > x)
    {
      sum -= f[j];
      j++;
    }
    cnt += (i - j + 1);
  }
  return cnt;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    if (check(x)) f.push_back(1);
    else f.push_back(0);
  }
  cout << solve(k) - solve(k - 1);
  return 0;
}
