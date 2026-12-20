/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e4 + 5;

int tt = 1, v, x, res;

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
  cin >> x;
  res = 0;
  for (auto y : pr)
  {
    if (x < y) break; 
    if (v < 2 * x - y) continue;       
    res += p[2 * x - y];
  }
  cout << res << '\n';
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
  cin >> tt >> v;
  //cout << "DEBUG";
  while (tt--) solve();
  return 0;
}
