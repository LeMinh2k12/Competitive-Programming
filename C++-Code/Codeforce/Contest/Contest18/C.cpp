/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

long long sum;
int tt = 1, n, res, cur, k;

void solve()
{
  cin >> n;
  sum = res = cur = 0;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    sum += x;
  }
  if (sum & 1 || n == 1) cout << 0;
  else
  {
    k = sum / 2;
    for (int i = 0; i < n - 1; i++)
    {
      cur += a[i];
      if (cur == k) res++;
    }
    cout << res;
  }
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
