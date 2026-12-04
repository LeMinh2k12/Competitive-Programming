#include <bits/stdc++.h>
using namespace std;
int a[10005],res[10005];
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,k,ans=0;
    cin >> n >> k;
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            if(a[j]-a[i]>=k) a[i] = max(a[i],a[j]+1);
        }
        ans = max(ans,a[i]);
    }  
    cout << ans;
    return 0;
}