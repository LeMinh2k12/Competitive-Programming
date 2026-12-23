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
int tt = 1, pos;

void solve()
{
  cin >> s;
  vector<char> res;
  pos = 0;
  if (s.find_first_of("<>-") == string::npos)
  {
    cout << s << '\n';
    return;
  }
  for (auto x : s)
  {
    if (x == '<' && pos) pos--;
    else if (x == '>' && pos < res.size()) pos++;
    else if (x == '-' && pos) 
    {
      pos--;
      res.erase (res.begin() + pos);
    }
    else if (isdigit(x) || isalpha (x))
    {
      res.insert (res.begin() + pos, x);
      pos++;
    }
  }
  for (auto x : res) cout << x;
  cout << '\n';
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
