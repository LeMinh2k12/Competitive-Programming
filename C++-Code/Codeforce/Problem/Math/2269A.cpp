/**
 *    author:  Lee Min Fan God Tourist
**/
#include <bits/stdc++.h>

using namespace std;

int tt = 1, n, k; // tối ưu là kiểu ta bú 1 người liên tục nhân lên xong k - 1 ngày kia bú 2 th
// --> ngày kia là bú trg n - k + 1
void solve()
{
  cin >> n >> k;
  if (n == k) cout << n * 2;
  else cout << (1LL << (2, n - k + 1)) + (k - 1) * 2;
  cout << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tt;
  while (tt--) solve();
  return 0;
}
