/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;
const int maxn = 1e6 + 5;

int tt = 1, cnt, j;
long long a, b, res = 1;

vector<int> pr;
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
  for (int i = 2; i <= maxn; i++)
  {
    if (p[i]) pr.push_back(i);
  }
}

void solve()
{
  cin >> a >> b;
  res = 1;
  a *= b;
  for (auto x : pr)
  {
    if (1LL * x * x > a) break;
    if (a % x == 0)
    {
      cnt = 0;
      while (a % x == 0)
      {
        cnt++;
        a /= x;
      }
      res *= (cnt + 1);
    }
  }
  if (a > 1) res <<= 1;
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
  cin >> tt;
  while (tt--) solve();
  cout << 10000 * pr.size();
  return 0;
}
