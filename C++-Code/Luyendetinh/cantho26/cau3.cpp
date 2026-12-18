/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, cnt;
string a, b;

void solve()
{
  cin >> a >> b;
  if (a == b) cout << 2000;
  else if (a[0] != b[0] && a[1] == b[1] && a[2] == b[2] && a[3] == b[3] && a[4] == b[4] && a[5] == b[5]) cout << 50;
  else
  {
    if (a[0] == b[0])
    {
      cnt = 0;
      for (int i = 0; i < 6; i++) cnt += (a[i] != b[i]);
      if (cnt == 1) cout << 6; // sai 1 chỗ
      else cout << 0;
    }
    else cout << 0;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
