/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

string s, a, b;
int tt = 1, cnt = 0;

bool check()
{
  int cntok = 0, i = 0;
  for ( ; i <= s.size() - a.size() - b.size(); i++)
  {
    if (s.substr(i, a.size()) == a) 
    {
      cntok++;
      break;
    }
  }
  if (!cntok) return 0;
  i += a.size();
  for ( ;i <= s.size() - b.size(); i++)
  {
    if (s.substr(i, b.size()) == b) return 1;
  }
  return 0;
}

void solve()
{
  cin >> s >> a >> b;
  cnt = 0;
  if (s.size() < a.size() + b.size())
  {
    cout << "fantasy";
    return;
  }
  if (check()) cnt++;
  reverse(s.begin(), s.end());
  if (check()) cnt += 2;
  if (!cnt) cout << "fantasy";
  else if (cnt == 1) cout << "forward";
  else if (cnt == 2) cout << "backward";
  else cout << "both";
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
