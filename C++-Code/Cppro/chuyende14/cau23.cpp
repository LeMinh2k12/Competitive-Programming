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

long long res;
int tt = 1, n, k, pr, e;

vector<int> p(maxn + 5, 1);

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i <= maxn; i++) p[i] = i;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i] == i)
    {
      for (int j = i * i; j <= maxn; j += i) 
      {
        if (p[j] == j) p[j] = i;
      }
    }
  }
}

void solve()
{ 
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a) cin >> x;
  map<vector<pair<int, int>>, long long> cnt;
  res = 0;
  for (int x : a) 
  {
    vector<pair<int, int>> cur, v;
    while (1 < x) 
    {
      pr = p[x], e = 0;
      while (x % pr == 0) 
      {
        x /= pr;
        e++;
      }
      int r = e % k;
      if (r != 0) 
      {
        cur.push_back({pr, r});
        v.push_back({pr, k - r});
      }
    }
    sort(cur.begin(), cur.end());
    sort(v.begin(), v.end());
    if (cnt.count(v)) res += cnt[v];
    cnt[cur]++;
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
