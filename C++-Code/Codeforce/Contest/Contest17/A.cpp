/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e3 + 5;

int tt = 1, n, k, cnt;

vector<bool> p(maxn + 5, 1);
vector<int> f;

void calc()
{
  p[0] = p[1] = 0;
  f.push_back(0);
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i])
    {
      for (int j = i * i ; j <= maxn; j += i) p[j] = 0;
    }
  }
  for (int i = 2; i <= maxn; i++)
  {
    if (p[i]) f.push_back(f.back() + i);
  }
}

void solve()
{
  cnt = 0;
  cin >> n >> k;
  for (int i = 0; i < (int)f.size() - 2; i++)
  {
    if (f[i + 2] - f[i] + 1 <= n && p[f[i + 2] - f[i] + 1]) cnt++;
  }
  if (cnt >= k) cout << "YES\n";
  else cout << "NO\n";
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  calc();
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
