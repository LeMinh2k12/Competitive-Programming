/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
double sum = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    sum += x;
  }
  cout << setprecision(3) << fixed << sum / n;
  return 0;
}