/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 0, cnt = 0;
multiset<int> st;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n];
  for (auto &x : a)
  {
    cin >> x;
    st.insert(x);
  }
  for (auto x : st)
  {
    if ((int)st.count(x) > cnt)
    {
        cnt = (int)st.count(x);
        res = x;
    }
    if ((int)st.count(x) == cnt &&  x > res)
    {
        cnt = (int)st.count(x);
        res = x;
    }
  }
  cout << res;
  return 0;
}
