/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  long long mx = *max_element(a.begin(), a.end());
  cout << max (sum, 2 * mx);
  return 0;
}
