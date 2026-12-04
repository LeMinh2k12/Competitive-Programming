#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,t;
    cin >> n >> t;
    vector<long long> a(n+5);
    a[0] = 0;
    for(int x,i=1;i<=n;i++)
    {
        cin >> x;
        a[i] = a[i-1]+abs(x);
    }
    while(t--)
    {
        int l,r;
        cin >> l >> r;
        cout << a[r]-a[l-1] << '\n';
    }
}