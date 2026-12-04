#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
using namespace std;
vector<ll> a(maxn+5,1),d(maxn+5);
void solve()
{
    for(int i=2;i*i<=maxn;i++)
    {
        for(int j=i*i;j<=maxn;j+=i*i) a[j] = i*i;
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    solve();
    ll n,res=0;
    cin >> n;
    for(int x,i=1;i<=n;i++)
    {
        cin >> x;
        res += d[x/a[x]];
        d[x/a[x]]++;
    }
    cout << res;
    return 0;
}