/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
long long k, a[100005 + 5];

void sub1()
{
    long long res = LLONG_MIN;
    bool ok = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i + 1; j <= n; j++)
        {
            long long sum = a[i] + a[j];
            if (sum <= k && (!ok || sum > res)) 
            { 
                res = sum; 
                ok = 1; 
            }
        }
    }
    if (!ok) cout << -1;
    else cout << res;
}

void sub2()
{
    long long sum = 0, res = LLONG_MIN;
    sort (a + 1, a + n + 1);
    bool ok = 0;
    int l = 1, r = n;
    while (l < r) 
    {
        sum = a[l] + a[r];
        if (sum <= k) 
        {
            ok = 1;
            res = max(sum, res);
            l++; 
        } 
        else r--; 
    }
    if (!ok) cout << -1;
    else cout << res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> k;
  for (int i = 1; i <= n; i++) cin >> a[i];
  if (n <= 1000) sub1();
  else sub2();
  return 0;
}