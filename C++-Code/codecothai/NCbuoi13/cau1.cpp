/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  vector<bool> a(26, 0);
  string s;
  cin >> s;
  for (char c : s)
  {
    a[c - 'A'] = 1;
  }
  for (int i = 0;i < 26; i++)
  {
    if (!a[i]) cout << (char)(i + 'A');
  }
  return 0;
}