/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
using namespace std;

int tt = 1, n;

void solve()
{
  cin >> n;
  set<int> st;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    st.insert(x);
  }
  if (st.count(0)) cout << st.size() - 1;
  else cout << st.size();
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  //cin >> tt;
  while (tt--) solve();
  return 0;
}
