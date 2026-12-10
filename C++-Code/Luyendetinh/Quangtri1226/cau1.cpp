/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "GAME"
using namespace std;

string s;
int tt = 1, a, b, c, d;

void solve()
{
  cin >> s;
  a = b = c = d = 0;
  for (char k : s)
  {
    if (k == 'L') a++;
    else if (k == 'R') b++;
    else if (k == 'D') c++;
    else d++;
  }
  a = min (a, b);
  c = min (c, d);
  if (a + c == 0) cout << -1;
  else if (a == 0 || c == 0) cout << 2;
  else cout << 2 * (a + c);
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
