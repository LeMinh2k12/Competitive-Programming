/**
 *    author:  tourist - Đệ tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  set<int> st;
  for (int i = 1; i * i <= n; i++)
  {
    if (n % i == 0)
    {
        st.insert(i);
        st.insert(n / i);
    }
  }
  for (auto x : st) cout << x << ' ';
  return 0;
}