/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k, j;
long long sum = 0, sm = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  sort (a.begin(), a.end());
  j = n - 2;
  for (int i = n - 1; i >= 1 && j >= 0; i--)
  {
    if (j >= i) j = i - 1;
    while (j >= 0 && a[j] + k > a[i]) j--;
    if (j < 0) break;
    sm += a[j];
    j--;
  }
  cout << sum - sm;
  return 0;
}
