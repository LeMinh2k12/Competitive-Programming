/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, k;
long long res = 0;
multiset<int> st;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<int> a(n);
  for (auto &x : a)
  {
    cin >> x;
    res += st.count(k - x);
    st.insert(x);
  }
  cout << res;
  return 0;
}
