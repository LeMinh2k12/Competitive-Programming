#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
ll a[maxn];
ll s1[maxn],mi1[maxn],ma1[maxn]; 
ll s2[maxn],mi2[maxn],ma2[maxn];
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    fii cin >> a[i];
    mi1[0] = 1e18;
    ma1[0] = -1e18;
    fii 
    {
        s1[i] = s1[i-1]+a[i];
        mi1[i] = min(mi1[i-1],a[i]);
        ma1[i] = max(ma1[i-1],a[i]);
    }
    mi2[n+1] = 1e18;
    ma2[n+1] = -1e18;
    for(int i=n;i>=1;i--)
    {
        s2[i] = s2[i+1]+a[i];
        mi2[i] = min(mi2[i+1],a[i]);
        ma2[i] = max(ma2[i+1],a[i]);
    }
    ll ans = -1;
    for(int k=1;k<=n-1;k++)
    {
        ll c1 = s1[k]-mi1[k];
        ll d1 = s2[k+1]-ma2[k+1];
        ans = max(ans,abs(c1-d1));
        ll c2 = s1[k]-ma1[k];
        ll d2 = s2[k+1]-mi2[k+1];
        ans = max(ans,abs(c2-d2));
    }
    cout << ans << "\n";
    return 0;
}