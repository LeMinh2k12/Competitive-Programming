#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    ll res = 0; 
    cin >> n;
    vector<ll> a(n+5);
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            if(round(sqrt(a[i]*a[j]))*round(sqrt(a[i]*a[j])) == a[i]*a[j]) res++;
        }
    }
    cout << res;
    return 0;
}