/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, cnt = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  freopen("MANG.inp", "r", stdin);
  freopen("MANG.out", "w", stdout);
  multiset<int> st;
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) 
  {
    cin >> x;
    st.insert(x);
    if (st.count(x) == 3) cnt++;
  }
  cout << cnt;
  return 0;
}