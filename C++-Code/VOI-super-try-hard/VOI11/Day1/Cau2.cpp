/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, x, y, z;

vector<int> a(4), b(4);

void solve()
{
  cin >> a[0] >> a[1] >> a[2] >> a[3];
  for (int i = 0; i < 4; i++)
  {
    b[0] = a[0];
    b[1] = a[1];
    b[2] = a[2];
    b[3] = a[3];
    b[i]--;
    x = b[3] - b[2], y = b[3] - b[1], z = b[3] - b[0];
    if (x > 0 && y > 0 && z > 0 && x + y + z == b[3])
    {
      cout << x << ' ' << y << ' ' << z << '\n';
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
