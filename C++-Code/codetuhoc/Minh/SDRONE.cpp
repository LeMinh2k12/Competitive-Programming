/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, res, cnt;

void sub1(vector<int>& a)
{
  if (a[0] == a[1]) cout << 0; // ko can di chuyen
  else
  {
    if (a[0] == 1) cout << 0;
    else cout << 1; // trade 1 lan
  }
}

void sub2(vector<int>& a)
{
  cnt = res = 0;
  for (auto x : a) cnt += (x == 1);
  for (int i = cnt; i < n; i++) res += (a[i]  == 1);
  cout << res;
}

void solve()
{
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  if (n == 2) sub1(a);
  else sub2(a);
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
