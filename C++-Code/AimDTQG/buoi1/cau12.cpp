#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n,t;
    cin >> n >> t;
    vector<long long> a1(n+1,0),a2(n+1,0);
    for(int x,i=1;i<=n;i++) 
    {
        cin >> x;
        if(i%2 != 0) 
        {
            a1[i] = a1[i-1]+x;
            a2[i] = a2[i-1]-x;
        } 
        else 
        {
            a1[i] = a1[i-1]-x;
            a2[i] = a2[i-1]+x;
        }
    }
    while(t--) 
    {
        int l,r;
        cin >> l >> r;
        long long res = 0;
        if (l%2 != 0) res = a1[r]-a1[l-1];
        else res = a2[r]-a2[l-1];
        cout << res << "\n";
    }
}