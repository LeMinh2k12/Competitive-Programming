/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long sum = 0, res = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  if (sum % n != 0)
  {
    cout << -1;
    return 0;
  }
  long long target = sum / n;
  for (auto x : a) res += abs(target - x);
  cout << (res >>= 1);
  return 0;
}
