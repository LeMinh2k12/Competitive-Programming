/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, idx;
string s, tmp, res;

void solve()
{
  getline (cin, s);
  //cout << s << ' ';
  res = "";
  idx = 0;
  while (s[idx] == ' ') idx++;
  tmp = s.substr (idx);
  //cout << tmp << '\n';
  tmp[0] = toupper(tmp[0]);
  res += tmp[0];
  for (int i = 1; i < tmp.size(); i++)
  {
    if (tmp[i] == ' ' && tmp[i - 1] == ' ') continue;
    res += tmp[i];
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
