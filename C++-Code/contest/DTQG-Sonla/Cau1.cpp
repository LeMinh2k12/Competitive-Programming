/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
#define fi first
#define se second
using namespace std;
const int maxn = 1e6 + 5;
int tt = 1, a, b;

vector<pair<int, int>> f(maxn + 5); // value, cnt
vector<int> uoc(maxn + 5, 1);
vector<bool> p(maxn + 5, 1);

void sang()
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
    for (int j = i; j <= maxn; j += i) uoc[j]++;
  }
  f[0].fi = f[0].se = 0;
  for (int i = 1; i <= maxn; i++)
  {
    f[i].fi = f[i - 1].fi;
    f[i].se = f[i - 1].se;
    int k = sqrt(i);
    if (k * k == i)
    {
      //cout << i << '\n';
      f[i].fi += i;
      if (p[uoc[i]]) f[i].se++;
    }
  }
}

void solve()
{
  cin >> a >> b;
  cout << f[b].fi - f[a - 1].fi << ' ' << f[b].se - f[a - 1].se << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  sang();
  //cout << f[20].se << ' ' << f[20].fi << '\n';
  //for (int i = 1; i <= 25; i++) cout << f[i].fi << ' ' << f[i].se << '\n';
  cin >> tt;
  while (tt--) solve();
  return 0;
}
