/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "XAUCON"
using namespace std;

string s;
int tt = 1;
long long a, b;

void solve()
{
  cin >> s;
  a = b = 0;
  for (auto x : s)
  {
    if (x == 'a' || x == 'e' || x == 'u' || x == 'o' || x == 'i') a++;
    else b++;
  }
  cout << a * b << '\n';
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
