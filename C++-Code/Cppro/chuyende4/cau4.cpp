/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
vector<int> a, b;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    if (x < 0) a.push_back(x);
    else b.push_back(x);
  }
  for (auto x : a) cout << x << ' ';
  for (auto x : b) cout << x << ' ';  
  return 0;
}