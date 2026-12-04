/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1;
char a[3][3];

void solve()
{
  for (int i = 0; i < 3; i++)
  {
    for (int j = 0; j < 3; j++) cin >> a[i][j];
  }
  if (a[0][0] == a[2][2] && a[0][1] == a[2][1] && a[0][2] == a[2][0] && a[1][0] == a[1][2]) cout << "YES";
  else cout << "NO";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
