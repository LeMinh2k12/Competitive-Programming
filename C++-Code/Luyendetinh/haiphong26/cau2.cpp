/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n;
long long cur, sum;

void solve()
{
  cin >> n;
  vector<int> a(n);
  cin >> a[0];
  cur = sum = a[0];
  for (int i = 1; i < n; i++)
  {
    cin >> a[i];
    cur = max (cur + a[i], 1LL * a[i]);
    sum = max (sum, cur);
  }
  cout << sum;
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
