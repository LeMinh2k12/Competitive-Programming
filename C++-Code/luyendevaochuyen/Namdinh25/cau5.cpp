/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CHUPANH"
using namespace std;
const int mod = 1e9 + 7;

long long ans;
int tt = 1, a, b;

long long calc(long long x)
{
  long long res = 1;
  for (int i = 2; i <= x; i++) res = (res * i) % mod;
  return res;
}

void solve()
{
  cin >> a >> b;
  if (abs(a - b) > 1) cout << 0;
  else
  {
    ans = (calc(a) * calc(b)) % mod;
    cout << (ans * ((a == b) + 1)) % mod;
  }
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
