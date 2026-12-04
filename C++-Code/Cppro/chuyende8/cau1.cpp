/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
set<int> st;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  for (int x, i = 1; i <= n; i++)
  {
    cin >> x;
    st.insert(x);
  }
  cout << st.size() << '\n';
  for (auto x : st) cout << x << ' ';
  return 0;
}
