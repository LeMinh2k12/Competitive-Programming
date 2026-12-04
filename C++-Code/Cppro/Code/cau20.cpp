/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, a, b, c;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> t;
  while (t--)
  {
    cin >> a >> b >> c;
    if (a >= a + b || b >= a + c || c >= a + b) cout << "KHONG HOP LE";
    else
    {
        if (a == b && b == c) cout << "DEU";
        else if (a == b || a == c || b == c) cout << "CAN";
        else cout << "THUONG";
    }
    cout << '\n';
  }
  return 0;
}
