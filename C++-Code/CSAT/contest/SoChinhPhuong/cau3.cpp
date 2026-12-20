/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, cnt;

bool check (int x)
{
  int y = sqrt(x);
  if (y * y < x) y++;
  if (y * y > x) y--;
  return (y * y == x);
}

void solve()
{
  cin >> n;
  cnt = 0;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    cnt += check (x);
  }
  cout << cnt << '\n';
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
