/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, mx = -1e9, cnt, fi, se;
string s;
vector<string> a;

void print(int len, char c)
{
  for (int i = 0; i < len; i++) cout << c;
}

void solve()
{
  while (getline(cin, s))
  {
    if (s == "yeukta")
    {
      cout << '\n';
      return;
    }
    a.push_back(s);
    mx = max (mx, (int)s.size());
  }
  int index = 0;
  print(mx + 2, '*');
  cout << '\n';
  while (index < a.size())
  {
    if ((mx - a[index].size()) % 2 == 0) fi = se = (mx - a[index].size())/ 2;
    else
    {
      cnt++;
      if (cnt % 2 == 0)
      {
        fi = (mx - a[index].size())/ 2 + 1;
        se = (mx - a[index].size())/ 2;
      }
      else
      {
        se = (mx - a[index].size())/ 2 + 1;
        fi = (mx - a[index].size())/ 2;
      }
    }
    cout << '*';
    print (fi, ' ');
    cout << a[index];
    print (se, ' ');
    cout << '*' << '\n';
    index++;
  }
  print (mx + 2, '*');
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
