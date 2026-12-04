/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, l = 0, r;
long long sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n), res;
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  r = n - 1;
  sort (a.begin(), a.end());
  for (int i = 0; i < n; i++)
  {
    if (i & 1) res.push_back(a[r--]);
    else res.push_back(a[l++]);
  }
  for (int i = 1; i < n; i++) sum += max (0, res[i] - res[i - 1]);
  cout << sum;
  return 0;
}
