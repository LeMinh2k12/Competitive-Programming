/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define int double
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long tt = 1;
int x1, x2, x3, y2, y3, a, b, c;

int kc (int xa, int ya, int xb, int yb)
{
  return sqrt((xb - xa) * (xb - xa) + (yb - ya) * (yb - ya));
}

void solve()
{
  int y1;
  cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
  a = kc (x1, y1, x2, y2);
  b = kc (x1, y1, x3, y3);
  c = kc (x2, y2, x3, y3);
  if (a + b <= c + 1e-9 || a + c <= b + 1e-9 || b + c <= a + 1e-9) cout << "KHONG PHAI TAM GIAC";
  else cout << a + b + c;
  cout << '\n';
}
 
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  cin >> tt;
  cout << fixed << setprecision(3);
  while (tt--) solve();
  return 0;
}
