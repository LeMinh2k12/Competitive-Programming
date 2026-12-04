#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool check(vector<ll> &a,int n,ll mid,ll k)
{
    ll x = 1;
    ll sum = 0;
    for(int i=1;i<=n;i++)
    {
        if(a[i] > mid) return false;
        if(sum + a[i] <= mid)sum += a[i];
        else
        {
            sum = a[i];
            x += 1;
        }
    }
    return (x <= k);
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,k;
    cin >> n >> k;
    vector<ll> a(n+5);
    ll r = 0,l = -1;
    for (int i=1;i<=n;i++)
    {
        cin >> a[i];
        l = max(l,a[i]);
        r += a[i];
    }
    ll ans;
    while(l <= r)
    {
        ll mid = (l+r)/2;
        if(check(a,n,mid,k))
        {
            ans = mid;
            r = mid-1 ;
        }
        else l = mid+1;
    }
    cout << ans;
    return 0;
}