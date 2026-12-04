/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1;
vector<int> a(4);

int solve(int x, int y, int z)
{
  if (x + y > z) return 0; // triangle
  else if (x + y == z) return 1; // segment
  return 2; // impo
}
void solve()
{
  cin >> a[0] >> a[1] >> a[2] >> a[3];
  sort (a.begin(), a.end());
  int i = solve (a[0], a[1], a[2]), j = solve (a[1], a[2], a[3]);
  if (!i || !j) cout << "TRIANGLE";
  else if (i == 1 || j == 1) cout << "SEGMENT";
  else cout << "IMPOSSIBLE";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
