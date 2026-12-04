/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long n;

long long solve()
{
    long long res = 0;
    for (int i = 1; 1LL * i * i <= n; i++)
    {
        if (n % i == 0)
        {
            res += i;
            res += n / i;
        }
    }
    long long x = sqrt(n);
    if (x * x == n) return res -= x;
    return res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  long long sum = solve();
  if (sum & 1) cout << "S "<< sum;
  else cout << "M " << sum;
  return 0;
}
