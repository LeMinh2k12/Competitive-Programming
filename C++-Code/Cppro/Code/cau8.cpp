/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int q, n, cnt0, cnt1;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> q;
  while (q--)
  {
    cin >> n >> s;
    cnt0 = cnt1 = 0;
    for (char c : s)
    {
        if (c == '1') cnt1++;
        else cnt0++;
    }
    cout << max (cnt1, cnt0) - min(cnt0, cnt1) << '\n';
  }
  return 0;
}
