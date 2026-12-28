/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string s;
int tt = 1, k, i, j, res;

void solve()
{
  cin >> s >> k;
  i = j = res = 0;
  map <char, int> cnt;
  for ( ; i < s.size(); i++)
  {
    cnt[s[i]]++;
    while (cnt.size() > k && j < i)
    {
      cnt[s[j]]--;
      if (!cnt[s[j]]) cnt.erase (s[j]);
      j++;
    }
    res = max (res, i - j + 1);
  }
  cout << res << '\n';
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
