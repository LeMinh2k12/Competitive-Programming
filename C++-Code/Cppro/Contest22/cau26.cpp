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

double long res, sum;
int tt = 1, n, k, pos;

vector<bool> p(maxn + 5, 1);

void pre()
{
  p[0] = p[1] = 0;
  for (int i = 2; i * i <= maxn; i++)
  {
    if (p[i]) for (int j = i * i; j <= maxn; j += i) p[j] = 0;
  }
}

void solve()
{
  cin >> n >> k;
  res = 0;
  vector<int> a(n), value, index, f;
  for (int i = 0; i < n; i++)
  {
    cin >> a[i]; 
    if (p[a[i]]) index.push_back(i);
  }
  if (!index.size())
  {
    cout << "0.000000\n";
    return;
  }
  f.push_back(1);
  //for (int i = 1; i < value.size(); i++) f.push_back(f[i - 1] + 1);
  for (int i = 0; i < index.size(); i++)
  {
    if (index[i] + k - 1 < n) 
    {
      pos = upper_bound(index.begin() + i, index.end(), index[i] + k - 1) - index.begin() - 1;
      res = max(res, (long double)(pos - i + 1) / k);
    }
    auto it = lower_bound(index.begin() + i, index.end(), index[i] + k - 1);
    for (int j = it - index.begin(); j < index.size(); j++) res = max (res, (double long)(j - i + 1) / (index[j] - index[i] + 1));
  }
  cout << fixed << setprecision(6) << res << '\n';   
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
