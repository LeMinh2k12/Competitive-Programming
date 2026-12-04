/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int q;
bool ok;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> q;
  while (q--)
  {
    ok = 1;
    cin >> s;
    int n = s.size();
    for (int i = 0; i < n - 3; i++)
    {
        if (!(s[i] == s[i + 1] && s[i + 1] == s[i + 2]))
        {
            cout << "YES " << i + 1 << ' ' << i + 3 << '\n';
            ok = 0;
            break;
        }
    }
    if (ok) cout << "NO\n";
  }
  return 0;
}
