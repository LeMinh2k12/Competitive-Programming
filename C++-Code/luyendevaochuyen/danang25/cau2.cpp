/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "MAHOA"
using namespace std;

int tt = 1;
string s;

void solve()
{
  deque<char> dq;
  cin >> s;
  for (int i = 0; i < s.size(); i++)
  {
    if (i & 1) dq.push_back(s[i]);
    else dq.push_front(s[i]);
  }
  if (dq.size() % 2 == 0) reverse(dq.begin(), dq.end());
  for (auto x : dq) cout << x;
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
