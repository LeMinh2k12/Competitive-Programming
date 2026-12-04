/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TICHSO"
using namespace std;
const int maxn = 1e6 + 5;

int tt = 1, n, cnt;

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

void solve()
{
  cin >> n;
  cnt = 0;
  vector<int> pr;
  pr.push_back(2);
  for (int i = 3; i <= n; i += 2)
  {
    if (p[i]) pr.push_back(i);
  }
  for (int i = 0; i < pr.size() && pr[i] * pr[i] <= n; i++)
  {
    auto it = upper_bound(pr.begin() + i + 1, pr.end(), n / pr[i]) - pr.begin() - i - 1;
    cnt += it;
    //cout << cnt << ' ' << pr[i] << '\n';
  }
  cout << cnt << '\n';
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
