/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool ok = 1;
string a, b;
vector<int> cnt(26, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  while (cin >> a >> b)
  {
    ok = 1;
    vector<int> cnt(26, 0);
    if (a == "END" && b == "END") return 0;
    for (auto c : a) cnt[c - 'a']++;
    for (auto c : b) cnt[c - 'a']--;
    for (auto x : cnt)
    {
        if (x != 0)
        {
            cout << "different\n";
            ok = 0;
            break;
        }
    }
    if (ok) cout << "same\n";
  }
  return 0;
}
