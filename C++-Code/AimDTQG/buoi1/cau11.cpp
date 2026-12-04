#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n,t;
    cin >> n >> t;
    long long a[21][n+5];
    for(int x,i=1;i<=n;i++) 
    {
        cin >> x;
        for(int k=1;k<=20;k++) 
        {
            a[k][i] = a[k][i-1];
            if(x%k == 0) a[k][i] += x;
        }
    }
    while(t--) 
    {
        int l,r,k;
        cin >> l >> r >> k;
        cout <<a[k][r] -a[k][l-1] << '\n';
    }
}