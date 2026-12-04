/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;
const int MOD = 1e9 + 7;

long long n;

unsigned long long ltn(unsigned long long a, unsigned long long n, unsigned long long m)
{
    a %= m;
    unsigned long long res = 1;
    while(n)
    {
        if(n&1) res = (__int128_t)res*a%m;
        a = (__int128_t)a*a%m;
        n >>= 1;
    }
    return res;
}

bool check(unsigned long long n)
{
    if(n < 2) return 0;
    if(n == 2||n == 3) return 1;
    if(n%2 == 0||n%3 == 0) return 0;
    bool ok = 0;
    unsigned long long d = n-1,s = 0;
    while((d&1) == 0)
    {
        d >>= 1;
        s++;
    }
    for(unsigned long long a : {2, 325, 9375, 28178, 450775, 9780504, 1795265022}) // cái này template 7 số base64 nha 🐧
    {
        if(n <= a) return 1;
        unsigned long long x = ltn(a,d,n);
        if(x == 1||x == n-1) continue;
        ok = 0;
        for (int i = 1; i <= s - 1; i++)
        {
            x = (__int128_t)x*x%n;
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

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  while (n)
  {
    if (!check(n)) 
    {
        cout << "KHONG";
        return 0;
    }
    n /= 10;
  }
  cout << "PHAI";
  return 0;
}