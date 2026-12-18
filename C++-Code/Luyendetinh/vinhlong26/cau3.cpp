/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, sum, x;
string s, word, num;

void solve()
{
  cin >> s;
  vector<int> cnt(26, 0);
  for (int i = 0; i < s.size(); i++)
  {
    if (isalpha(s[i])) 
    {
      word += s[i];
      cnt[tolower(s[i]) - 'a']++;
    }
    if (isdigit(s[i])) 
    {
      num += s[i];
      sum += (s[i] - '0');
    }
  }
  if (word.empty()) 
  {
    cout << '*' << '\n' << '*';
  }
  else 
  {
    cout << word << '\n';
    int mx = *max_element(cnt.begin(), cnt.end());
    for (int i = 0; i < 26; i++)
    {
      if (cnt[i] == mx)
      {
        cout << (char)(i + 'a');
        break;
      }
    }
  }
  cout << '\n';
  if (num.empty()) cout << '*' << '\n' << 0 << '\n';
  else cout << num << '\n' << sum << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt;
  while (tt--) solve();
  return 0;
}
