/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e7 + 5;

int tt = 1, l, r, x;

vector<bool> p(maxn + 5, 1);

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i])
    {
      for (int j = i * i; j <= maxn; j += i) p[j] = 0;
    }
  }
}

bool check (int x)
{
  while (x)
  {
    if (!p[x]) return 0;
    x /= 10;
  }
  return 1;
}

void solve()
{
  cin >> l >> r;
  vector<int> res;
  for (int i = l; i <= r; i++)
  {
   if (check (i)) res.push_back(i);
  }
  if (res.empty()) cout << "NO\n";
  else
  {
    for (auto x : res) cout << x << '\n';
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
  pre();
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
