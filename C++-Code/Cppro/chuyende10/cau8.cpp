/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int k;
string s;

string solve()
{
    string res = "";
    for (auto c : s)
    {
        while (k > 0 && !res.empty() && res.back() > c)
        {
            res.pop_back();
            k--;
        }
        res.push_back(c);
    }
    while (k > 0 && !res.empty())
    {
        res.pop_back();
        k--;
    }
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s >> k;
  cout << solve();
  return 0;
}
