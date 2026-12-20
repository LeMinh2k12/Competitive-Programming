/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1;
string s, x, y;

void solve()
{
  cin >> s;
  for (int i = 0; i < s.size(); i++)
  {
    x = s;
    if (x[i] != x[s.size() - i - 1]) x[i] = x[s.size() - i - 1]; // try đổi thành ptu đối xứng
    else x[i] = 'z';
    y = x;
    reverse(x.begin(), x.end());
    if (x == y)
    {
      cout << "YES\n";  
      return;
    }
  }
  cout << "NO\n";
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
