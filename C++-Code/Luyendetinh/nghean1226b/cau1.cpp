/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "CP"
using namespace std;

int tt = 1, k;
long long l, r, res;

void sub1()
{
  res = 0;
  for (int i = l; i <= r; i++) res += 1LL * i * i % 10;
  cout << res;
}

void sub2()
{
  res = 0;
  while (l % 10 != 0)
  {
    res += 1LL * l * l % 10;
    l++;
  }
  while (r % 10 != 0)
  {
    res += 1LL * r * r % 10;
    r--;
  }
  res += 1LL * ((r - l + 1) / 10) * 45;
  cout << res;
}
void solve() // 1 4 9 16 25 36 49 64 81 100 121 144 
{
  cin >> l >> r;
  if (r - l + 1 <= 1e6) sub1();
  else sub2();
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
