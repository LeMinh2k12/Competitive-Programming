/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TASK"
using namespace std;

int tt = 1, n, k, cnt, res;

void solve()
{
  cin >> n >> k;
  set<int> st;
  cnt = res = 0;
  vector<int> a(n);
  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
    st.insert(a[i]);
    cnt++;
    cout << st.size() << ' ';
    if (st.size() > k)
    {
      res = max (res, cnt);
      cnt = 1;
      st.clear();
      st.insert(a[i]);
    }
  } 
  cout << max (res, cnt) << '\n';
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
