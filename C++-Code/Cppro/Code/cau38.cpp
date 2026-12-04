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
int tt = 1, mid, l, r;

void solve()
{
  l = 1;
  r = 1e9;
  while (l <= r)
  {
    mid = (l + r) / 2;
    cin >> s;
    cout << mid << endl;
    if (s == "HOLA") return;
    else if (s == "SMALLER") l = mid + 1;
    else r = mid - 1;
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
