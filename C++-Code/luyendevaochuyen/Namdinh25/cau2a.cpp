/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, sum;
string s, res, num;

void solve()
{
  cin >> n >> s;
  res = "";
  s += ' ';
  sum = 0;
  for (int i = 0; i < s.size() - 1; i++)
  {
    if (isupper(s[i])) res += s[i];
    if (isdigit(s[i]))
    {
      num = "";
      while (isdigit(s[i]))
      {
        num += s[i];
        i++;
      }
      sum += stoi(num);
      i--;  
    }
  }
  cout << res;
  if (sum) cout << sum;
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
