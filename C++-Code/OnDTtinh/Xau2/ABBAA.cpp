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
int tt = 1;

void solve()
{
  cin >> s;
  s += ' ';
  for (int i = 0; i < s.size() - 1; i++)
  {
    if (s[i] == 'B')
    {
      if (s[i + 1] == 'A') i++;
      else
      {
        cout << "NO\n";
        return;
      }
    }
    else i += (s[i + 1] == 'B');
  }
  cout << "YES\n";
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
