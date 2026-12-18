/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "FDRONE"
using namespace std;

int tt = 1;
long long a, b, x;

void solve()
{
  cin >> a >> b;
  vector<bool> cnt(a);
  for (int i = 1; i < a; i++)
  {
    cin >> x;
    cnt[x - b] = 1;
  }
  for (int i = 0; i < a; i++) 
  {
    if (!cnt[i])
    {
      cout << i + b << '\n';
      return;
    }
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
