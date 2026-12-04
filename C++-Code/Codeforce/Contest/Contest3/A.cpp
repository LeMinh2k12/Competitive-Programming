/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1;
string a, b;

void solve()
{
  cin >> a >> b;
  int x1 = a[0] - 'a', y1 = a[1] - '0';
  int x2 = b[0] - 'a', y2 = b[1] - '0';
  cout << max (abs(x1 - x2), abs(y1 - y2)) << '\n';
  while (x1 != x2 || y1 != y2)
  {
    if (x1 < x2) 
    {
      cout << 'R';
      x1++;
    } 
    else if (x1 > x2) 
    {
      cout << 'L';
      x1--;
    }
    if (y1 < y2) 
    {
      cout << 'U';
      y1++;
    }
    else if (y1 > y2) 
    {
      cout << 'D';
      y1--;
     }
    cout << '\n';
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
