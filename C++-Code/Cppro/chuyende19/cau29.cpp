/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

string s;
int tt = 1, k;

void solve()
{
  cin >> s >> k;
  long long res = 0, j = 0;
  vector<int> cnt(26, 0);
  for (int i = 0; i < s.size(); i++)
  {
      int c = s[i] - 'a';
      cnt[c]++;
      while (cnt[c] > k)
      {
        cnt[s[j] - 'a']--;
        j++;
      }
      res += (i - j + 1);
  }
  cout << res << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
