/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, q, t, v;
string a, b;

void solve()
{
  cin >> a >> b >> q;
  a = ' ' + a;
  b = ' ' + b;
  while (q--)
  {
    cin >> t >> v;
    if (t == 1)
    {
      if (a[v] == b[v]) cout << "YES";
      else cout << "NO";
    }
    else
    {
      if (a[v] == b[b.size() - v]) cout << "YES";
      else cout << "NO";
    }
    cout << '\n';
  }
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
