#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,k;
    cin >> n >> k;
    vector<int> a(n+5);
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=n-k+1;i++)
    {
        int mx = a[i];
        for(int j=i+1;j<=i+k-1;j++) mx = max(mx,a[j]);
        cout << mx;
        if(i < n-k+1) cout << " ";
    }
    return 0;
}