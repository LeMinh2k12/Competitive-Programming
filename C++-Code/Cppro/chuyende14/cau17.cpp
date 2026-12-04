/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

int n;
long long bc = 0;

long long lcm(long long a, long long b)
{
    return a * b / __gcd(a, b);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> bc;
  for (int x, i = 2; i <= n; i++)
  {
    cin >> x;
    bc = lcm (bc, x);
    bc %= MOD;
  }
  cout << (bc * bc) % MOD;
  return 0;
}