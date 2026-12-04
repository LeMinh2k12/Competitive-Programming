/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long sum;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  sort(a.begin(), a.end());
  for (auto x : a)
  {
    if (x > sum + 1)
    {
        cout << sum + 1;
        return 0;
    }
    else sum += x;
  }
  cout << sum + 1;
  return 0;
}
