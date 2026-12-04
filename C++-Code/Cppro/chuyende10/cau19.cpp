/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int k, a, b, c = 0;
string s, res = "";

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> k >> s;
  for (int i = k; i > 0; i--)
  {
    a = s.size() - i;
    b = c;
    for (int j = c; j <= a; j++)
    {
        if (s[j] < s[b]) b = j;
    }
    res += s[b];
    c = b + 1;
  }
  cout << res;
  return 0;
}
