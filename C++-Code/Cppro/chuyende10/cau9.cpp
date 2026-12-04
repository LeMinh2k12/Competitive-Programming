/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int idx = 0;
string a, b;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  for (auto x : a)
  {
    if (x == b[idx]) idx++;
    if (idx == b.size())
    {
        cout << "YES";
        return 0;
    }
  }
  cout << "NO";
  return 0;
}
