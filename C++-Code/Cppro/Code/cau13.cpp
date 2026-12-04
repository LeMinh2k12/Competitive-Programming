/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int l = 1, r = n, cnt = 1;
  while (l <= r)
  {
    if (cnt & 1)
    {
        cout << l;
        l++;
    }
    else
    {
        cout << r;
        r--;
    }
    cout << ' ';
    cnt++;
  }
  return 0;
}
