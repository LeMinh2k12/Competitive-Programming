/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int res = 0;
vector<int> cnt(26, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s;
  for (auto c : s) cnt[c - 'a']++;
  for (auto x : cnt)
  {
    if (x & 1) res++;
  }
  cout << max (1, res);
  return 0;
}
