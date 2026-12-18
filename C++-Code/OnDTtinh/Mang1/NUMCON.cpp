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
string s, res;

bool cmp(string a, string b)
{
  return b + a < a + b;
}

void solve()
{
  vector<string> a;
  res = "";
  while (cin >> s) 
  {
    if (s == "END") break;
    a.push_back(s);
  }
  sort (a.begin(), a.end(), cmp);
  for (auto x : a) 
  {
    //cout << x << ' ';
    res += x;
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
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
