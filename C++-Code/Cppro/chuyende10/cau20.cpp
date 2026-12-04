/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int res = 0;
string s1, s2;
vector<int> d1(26, 0), d2(26, 0);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> s1 >> s2;
  for (auto c : s1) d1[c - 'a']++;
  for (auto c : s2) d2[c - 'a']++;
  for (int i = 0; i < 26; i++)
  {
    if (d1[i] > 0 && d2[i] == 0) res += d1[i]; // s1 xuất hiện còn s2 ko thì ko ==> xóa hết char
    else if (d2[i] > 0 && d1[i] == 0) res += d2[i]; // ngược lại TH trên
  }
  cout << res;
  return 0;
}
