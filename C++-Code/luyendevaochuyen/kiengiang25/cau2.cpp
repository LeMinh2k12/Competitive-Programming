/**
-    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

bool ok;
int tt = 1;
string s, res;

void solve()
{
  cin >> s;
  res = "";
  ok = 0;
  vector<bool> f(10, 0);
  for (auto &x : s)
  {
    if (!f[x - '0']) res += x;
    f[x - '0'] = 1;
  }
  cout << res << '\n';
  sort(res.rbegin(), res.rend());
  int len = res.size(); 
  
  for (int i = 0; i < len - 2; i++)
  {
    for (int j = i + 1; j < len - 1; j++)
    {
      for (int k = j + 1; k < len; k++)
      {
        if (res[i] - '0' == res[j] + res[k] - 2 * '0') 
        {
          cout << res[i] << res[j] << res[k] << ' ';
          ok = 1;
        }
      }
    }
  }
  if (!ok) cout << "Khong ton tai";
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