/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, k;
string a, b, c, d;

void solve()
{
  cin >> a >> b;
  c = a;
  d = b;
  k = a.size() / __gcd(a.size(), b.size()) * b.size();
  for (int i = 1; i < k / c.size(); i++) a += c;
  for (int i = 1; i < k / d.size(); i++) b += d;
  if (a == b) cout << a;
  else cout << -1;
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
