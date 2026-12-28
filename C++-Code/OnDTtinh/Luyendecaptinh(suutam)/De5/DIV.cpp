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

int tt = 1, n;
long long res, sum;

vector<unsigned char> uoc (maxn + 5, 1);

void pre()
{
  for (int i = 2; i <= maxn; i++)
  {
    for (int j = i; j <= maxn; j += i) uoc[j]++;
  }
}

void solve()
{
  cin >> n;
  res = 0;
  vector<int> a (n);
  for (auto &x : a) cin >> x;
  for (int i = 0; i < n; i++)
  {
    sum = 0;
    for (int j = i; j < n; j++)
    {
      sum += a[j];
      res += (sum % uoc[a[j]] == 0);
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
