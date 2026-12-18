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
const int mod = 1e9 + 7;

long long res;
int tt = 1, n, d, mx, k;

vector<bool> p(maxn + 5, 1);
vector<int> pr, cnt(maxn + 5, 0);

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
  for (int i = 3; i <= sqrt(maxn); i+= 2)
  {
    if (p[i]) pr.push_back(i);
  }
}

void solve()
{
  cin >> n;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    mx = max(mx, x);
    if (p[x]) 
    {
      cnt[x] = max(cnt[x], 1);
      continue;
    }
    for (auto i : pr)
    {
      if (i * i > x) break;
      if (x % i == 0)
      {
        d = 0;
        while (x % i == 0)
        {
          x /= i;
          d++;
        }
        cnt[i] = max(cnt[i], d);
      }
    }
    if (x > 1) cnt[x] = max(cnt[x], 1);
  }
  res = 1;
  for (int i = 2; i <= mx; i++)
  {
    if (cnt[i])
    {
      k = cnt[i] + (cnt[i] & 1);
      for (int j = 0; j < k; j++) res = (res * i) % mod;
    }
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
