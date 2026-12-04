/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, res = 0;
    cin >> n;
    for (long long i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            int cnt = 0;
            while (n % i == 0)
            {
                cnt++;
                n /= i;
            }
            int e = 1;
            while (cnt >= e)
            {
                cnt -= e;
                res++;
                e++;
            }
        }
    }
    if (n > 1) cout << res + 1;
    else cout << res;
    return 0;
}