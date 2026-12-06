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
int tt = 1, t, a, b, res;

void type1()
{
  a = b = res = 0;
  for (auto c : s)
  {
    if (c == 'H') a++;
    else if (c == 'S') b += a;
    else if (c == 'G') res += b;
  }
  cout << res << '\n';
}

void type2()
{
  a = b = res = 0;
  for (auto c : s)
  {
    if (c == 'U' || c == 'E' || c == 'O' || c == 'A' || c == 'I') a =b = 0;
    if (c == 'H') a++;
    else if (c == 'S') b += a;
    else if (c == 'G') res += b;
  }
  cout << res << '\n';
}

void solve()
{
  cin >> t >> s;
  if (t == 1) type1();
  else type2();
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
