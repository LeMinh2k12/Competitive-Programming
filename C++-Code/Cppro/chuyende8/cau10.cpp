/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, res = 0;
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
  for (auto x : st) res = max (res, (int)st.count(x));
  cout << res;
  return 0;
}
