#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
int main()
{
    int a,n,c;
    cin >> a >> n >> c;
    __int128_t res =1;
    for(int i=a;i<=n;i++)
    {
        res = res*i%c;
        if(res == 0) break;
    }
    ll ans = res%c;
    cout << ans;
	return 0;
}