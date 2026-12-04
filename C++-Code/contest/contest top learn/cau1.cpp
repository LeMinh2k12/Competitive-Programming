/**
 *    author:  tourist // Đệ tử lê minh 🐧 🐧 🐧 
**/
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int n, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  vector<long long> f(n, 0);
  f[0] = 0;
  f[1] = k * (k - 1) % MOD;
  for (int i = 2; i < n; i++) f[i] = (f[i - 1] * (k - 2) + f[i - 2] * (k - 1)) % MOD;
  cout << f[n - 1];
  return 0; 
} 