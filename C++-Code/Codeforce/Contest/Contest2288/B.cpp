/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

string s;
bool ok;
int tt = 1, x, y, m, sum, a, b, res;

void solve()
{
  cin >> x >> y >> m >> s;
  a = x; 
  b = y;
  res = x + y;
  sum = 0;
  for (char c : s)
  {
    if (!(a + b)) break;
    if (c == '+')
    {
      if (b) b++;
      else
      {
        if (sum && a > 1)
        {
          sum--;
          a -= 2;
          b += 2;
        }
        else
        {
          a--;
          b++;
          sum = min(sum, a);
        }
      }
    }
    else
    {
      if (b)
      {
        if (a) sum++;
        b--;
        a++;
      }
      else
      {
        a--;
        sum = min (sum, a);
      }
    }
    if (a + b > 0) res = max(res, a + b);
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
  cin >> tt;
  while (tt--) solve();
  return 0;
}
