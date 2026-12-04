/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, l, r, res;
string s;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> q;
  n = s.size();
  while (q--)
  {
    cin >> l >> r;
    l--;
    r--;
    res = -1;
    vector<int> cnt;
    vector<bool> found(26, 0);
    for (int i = l; i <= r; i++)
    {
        if (!found[s[i] - 'a'])
        {
            cnt.push_back(s[i] - 'a');
            found[s[i] - 'a'] = 1;
        }
    }
    if (cnt.size() == 1)
    {
        cout << 0 << '\n';
        continue;
    }
    sort(cnt.begin(), cnt.end());
    for (int i = 0; i < cnt.size(); i++)
    {
        for (int j = i + 1; j < cnt.size(); j++) res = max (res, min (abs(cnt[i] - cnt[j]), 26 - abs(cnt[i] - cnt[j])));
    }
    cout << res << '\n';
  }
  return 0;
}
