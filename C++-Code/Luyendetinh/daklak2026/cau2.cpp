/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long ltnn(long long x,long long y,long long n)
{
    x %= n;
    long long res = 1;
    while(y)
    {
        if(y&1) res = (long long)(__int128_t)res*x%n;
        x = (long long)(__int128_t)x*x%n;
        y >>= 1;
    }
    return res;
}

bool check(long long n)
{
    if(n < 2) return false;
    if(n == 2||n == 3) return true;
    if(n%2 == 0) return false;
    long long d = n-1,s = 0;
    bool ok = 0;
    while((d&1) == 0)
    {
        d >>= 1;
        s++;
    }
    for(int a : {2, 13, 23, 1662803})
    {
        if(a >= n) return 1 ;
        long long x = ltnn(a,d,n);
        if(x == 1||x == n-1) continue;
        ok =  0;
        for (int i = 1; i < s; i++)
        {
            x = (long long)(__int128_t)x*x%n;
            if(x == n-1)
            {
                ok = 1;
                break;
            }
        }
        if(!ok) return 0;
    }
    return 1;
}

long long n, cnt = 0, d = -1, k;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (check(n))
  {
    cout << 0;
    return 0;
  }
  for (int i = 2; 1LL * i * i <= n; i++)
  {
    if (n % i == 0)
    {
        d = i;
        break;
    }
  }
  if (d == -1)
  {
    cout << 0;
    return 0;
  }
  k = n / d;
  if (check(k))
  {
    if (k == d) cout << 1;
    else cout << 2;
  }
  else cout << 0;
  return 0;
}
