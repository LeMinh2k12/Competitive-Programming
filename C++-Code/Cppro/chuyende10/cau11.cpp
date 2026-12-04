/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

char c;
string s;
int q, t, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> q;
  while (q--)
  {
    cin >> t >> k;
    if (t == 1)
    {
        cin >> c;
        s.insert(s.begin() + k, c);
    }
    else s.erase(k, 1);
    cout << s << '\n';
  }
  return 0;
}
