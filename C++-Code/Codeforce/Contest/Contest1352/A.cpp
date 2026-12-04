/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string s, num;
int tt = 1, cnt;

void solve()
{
  cin >> s;
  cnt  = 0;
  vector<string> res;
  for (int i = 0; i < s.size(); i++)
  {
    if (s[i] != '0') 
    {
      num = s[i];
      for (int j = 0; j < s.size() - i - 1; j++) num += '0';
      res.push_back(num);
    }
  }
  cout << res.size() << '\n';
  for (auto x : res) cout << x << ' ';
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
