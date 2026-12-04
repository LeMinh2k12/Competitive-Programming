#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,t;
    cin >> n >> t;
    vector<long long> a(n+5);
    a[0] = 1;
    for(int x,i=1;i<=n;i++)
    {
        cin >> x;
        a[i] = a[i-1]*x;
        a[i] %= 20262026;
    }
    while(t--)
    {
        int l,r;
        cin >> l >> r;
        cout << a[r]/a[l-1] << '\n';
    }
}