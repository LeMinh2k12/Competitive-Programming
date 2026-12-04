/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

vector<int> a(1000005);
int n, i = 0;
long long p, k, sum = 0;

void sub1()
{
  for (int i = 0; i < n; i++) cin >> a[i];
  i = (p - 1) % n;
  while (k--)
  {
    sum += a[i];
    sum %= MOD;
    if (i == n - 1) i = 0;
    else i++;
  }
  cout << sum;
}

void sub2()
{
  long long res = 0;
  for (int i = 0; i < n; i++) 
  {
    cin >> a[i];
    sum += a[i];
    sum %= MOD;
  }
  long long x = k / n;
  k %= n;
  res = ((sum % MOD) * (x % MOD)) % MOD;
  i = (p - 1) % n;
  while (k--)
  {
    res += a[i];
    res %= MOD;
    if (i == n - 1) i = 0;
    else i++;
  }
  cout << res;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k >> p;
  if (k <= 1e6) sub1();
  else sub2();
  return 0;
}