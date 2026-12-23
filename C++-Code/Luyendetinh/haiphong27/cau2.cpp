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
int tt = 1, n, d1, d2, da;


void solve()
{
  cin >> n >> s;
  d1 = d2 = da = 0;
  for (auto c : s)
  {
    if (isdigit (c)) d1++;
    else if (c == 'a' || c == 'A') da++;
    else if (isalpha (c)) d2++;
  }
  //cout << d1 << ' ' << d2 << ' ' << da << '\n';
  if (da + d1 == d2 * 2 && d1 == d2 + da) cout << "YES " << d1;
  else cout << "NO " << d1;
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
