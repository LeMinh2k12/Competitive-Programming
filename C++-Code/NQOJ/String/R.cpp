/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

char d;
string s;
int tt = 1;
__int128_t res;
long long num;

void solve()
{ 
  cin >> s;
  d = '+';
  num = res = 0;
  for (auto c : s)
  {
    if (isdigit(c)) num = num * 10 + (c - '0');
    else
    {
      if (d == '+') res += num;
      else res -= num;
      if (c == '+') d = '+';
      else d = '-';
      num = res;
      //cout << num << ' ';
      num = 0;
    }
  }
  if (d == '+') res += num;
  else res -= num;
  num = res;
  cout << num << '\n';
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
