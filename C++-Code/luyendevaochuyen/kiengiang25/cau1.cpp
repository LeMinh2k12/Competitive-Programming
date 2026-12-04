/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, a, b, sum;

void solve()
{
  cin >> a >> b;
  sum = 0;
  if (a < 2) sum = a * 250;
  else if (2 <= a && a < 13) sum = 250 + (a - 1) * 157;
  else if (13 <= a && a < 26) sum = 250 + 11 * 157 + (a - 12) * 150;
  else if (26 <= a && a < 101) sum = 250 + 11 * 157 + 13 * 150 + (a - 25) * 145;
  else sum = 250 + 11 * 157 + 13 * 150 +  75 * 145 + (a - 100) * 130;
  //cout << sum << '\n';
  if (b < 2) sum += b * 500;
  else if (b < 6) sum += b * 450;
  else if (b < 11) sum += b * 400;
  else if (b < 16) sum += b * 350;
  else sum += b * 250;
  cout << sum * 100 << '\n';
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
