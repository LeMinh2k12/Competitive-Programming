#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long n,ans=0;
    cin >> n;
    for(long long i=1;i*i<=n;i++)
    {
        if(n%i == 0)
        {
            long long j = n/i;
            long long z = sqrt(2*(i+j));
            if(z*z == 2*(i+j))
            {
                if(z*z > ans) ans = z*z;
            }
        } 
    }
    if(ans == 0) cout << -1;
    else cout << ans;
    return 0;
}