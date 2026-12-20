/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 2e6 + 5;

int tt = 1, n;

vector<int> pr;
vector<bool> p (maxn + 5, 1);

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
  pr.push_back(2);
  for (int i = 3; i <= maxn; i += 2)
  {
    if (p[i]) pr.push_back(i);
  }
}

void solve()
{
  cin >> n;
  for (int i = 2; i <= n; i++)
  {
    if (p[i])
    {
      cout << i << ' ';
      continue;
    }
    for (auto x : pr)
    {
      if (i % x == 0)
      {
        cout << x << ' ';
        break;
      }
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
  pre();
  cin >> tt;
  while (tt--) solve();
  return 0;
}
