/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int q, target_mn;
string a, b, a1, b1;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> q;
  while (q--)
  {
    cin >> a >> b;
    target_mn = a.size() * b.size() / __gcd(a.size(), b.size());
    a1 = b1 = "";
    for (int i = 1; i <= target_mn / a.size(); i++) a1 += a;
    for (int i = 1; i <= target_mn / b.size(); i++) b1 += b;
    if (a1 == b1) cout << a1 << '\n';
    else cout << -1;
  }
  return 0;
}
