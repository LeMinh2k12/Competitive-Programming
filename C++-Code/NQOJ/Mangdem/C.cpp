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

void solve()
{
  cin >> n;
  vector<bool> f(n, 1);
  vector<int> a(n), res;
  for (auto &x : a)
  {
    cin >> x;
    f[x] = 0;
  }
  for (int i = 0; i < n; i++) 
  {
    if (f[i]) res.push_back((i + 1));
  }
  if (res.empty()) cout << "Tat ca deu co mat\n";
  else
  {
    for (auto x : res) cout << x << ' ';
    cout << '\n';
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
