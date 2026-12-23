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
int tt = 1;

void solve()
{
  stack<char> st;
  cin >> s;
  for (auto x : s)
  {
    if (st.empty()) st.push(x);
    else
    {
      if (x - st.top() == 1 || x - st.top() == 2) st.pop();
      else st.push(x);
    }
  }
  if (st.empty()) cout << "YES\n";
  else cout << "NO\n";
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
