/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string a, b;
int tt = 1;

void solve()
{
  cin >> a >> b;
  if (a == b && a == "END") exit(0);
  sort (a.begin(), a.end());
  sort (b.begin(), b.end());
  if (a == b) cout << "same\n";
  else cout << "different\n";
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
  tt = 1e9;
  while (tt--) solve();
  return 0;
}
