/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x, y, sum, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n);
  for (auto &kta : a)
  {
    cin >> kta;
    sum += kta;
  }
  cin >> x >> y;
  if (x > y) swap(x, y);
  for (int i = x - 1; i < y - 1; i++) k += a[i]; // TH x -> y
  sum -= k; // xét TH y -> n -> 1 -> x
  cout << min (sum, k);
  return 0;
}
