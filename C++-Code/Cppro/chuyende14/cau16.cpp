/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long l, r;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> l >> r;
  set<long long> st;
  long long uc = __gcd(l, r);
  for (long long i = 1; i * i <= uc; i++)
  {
    if (uc % i == 0)
    {
        st.insert(i);
        st.insert(uc / i);
    }
  }
  for (auto x : st) cout << x << ' ';
  return 0;
}