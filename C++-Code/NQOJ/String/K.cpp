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
int tt = 1, a, b, c, d;

void solve()
{
  cin >> s;
  a = b = c = d = 0;
  for (auto x : s)
  {
    if (islower(x)) a++;
    else if (isupper (x)) b++;
    else if (isdigit (x)) c++;
    else d++;
  }
  cout << a << ' ' << b << ' ' << c << ' ' << d << '\n';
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
