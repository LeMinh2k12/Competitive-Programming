/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

long long n, a, b, c;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> a >> b;
  /* if (2 * a <= b) cout << 1LL * n * a; // TH mua 2 cái 1l sẽ ngon hơn mua 1 cái 2l
  else cout << 1LL * (n >> 1) * b + a; // TH mua 1 cái 2l sẽ ngon hơn mua 2 cái 1 lít */
  cout << min (n * a, (n >> 1) * b + (n & 1) * a);
  return 0;
}
