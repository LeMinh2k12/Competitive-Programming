#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,t,k;
    cin >> n >> t >> k;
    vector<long long> a(n+5,0);
    a[0] = 0;
    for(int x,i=1;i<=n;i++)
    {
        cin >> x;
        if(x >= k) a[i] = a[i-1]+1;
        else a[i] = a[i-1];
    }
    while(t--)
    {
        int l,r;
        cin >> l >> r;
        cout << a[r]-a[l-1] << '\n';
    }
}