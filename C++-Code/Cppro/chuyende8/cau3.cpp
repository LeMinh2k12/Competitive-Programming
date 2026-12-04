/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, m, cnt = 0;
set<int> st, f;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  int a[n], b[m];
  for (auto &x : a)
  {
    cin >> x;
    st.insert(x);
  }
  //cout << st.size() << '\n';
  for (auto &x : b)
  {
    cin >> x;
    if (st.count(x) && !f.count(x))
    {
        cnt++;
        f.insert(x);
    }
  }
  for (auto x : b) st.insert(x);
  cout << st.size() << ' ' << cnt;
  return 0;
}
