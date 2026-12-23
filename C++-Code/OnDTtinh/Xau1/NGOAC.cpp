/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

bool ok;
string s;
int tt = 1, v;

void solve()
{ 
  cin >> s;
  v = 0;
  ok = 1;
  for (auto c : s)
  {
    if (c == '(') v++;
    else if (c == ')') v--;
    else
    {
      cout << "KHONG HOP LE\n";
      return;
    }
    if (v < 0) ok = 0;
  }
  if (!v && ok) cout << "DUNG\n";
  else cout << "KHONG DUNG\n";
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
