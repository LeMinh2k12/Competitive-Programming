/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, l, r;

bool check(int x)
{
  int sum = 1, k = x;
  while (k)
  {
    sum *= (k % 10);
    k /= 10;
  }
  if (sum == 0) return 0;
  return (x % sum == 0);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("SODB.inp", "r", stdin);
  freopen("SODB.out", "w", stdout);
  cin >> n >> l >> r;
  vector<int> a(n), res;
  for (auto &x : a) cin >> x;
  l--;
  r--;
  for (int i = l; i <= r; i++)
  {
    if (check(a[i])) res.push_back(a[i]);
  }
  if (res.empty()) cout << -1;
  else
  {
    for (auto x : res) cout << x << ' ';
  }
  return 0;
}
