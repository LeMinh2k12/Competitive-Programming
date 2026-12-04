#include <bits/stdc++.h>
using namespace std;
int cnt[1000005];
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,maxa=0;
    cin >> n;
    for(int x,i=1;i<=n;i++) 
    {
        cin >> x;
        cnt[x]++;
        if(x > maxa) maxa = x;
    }
    for(int i=maxa;i>=1;i--)
    {
        int d=0;
        for(int j=i;j<=maxa;j+=i)
        {
            d += cnt[j];
            if(d >= 2)
            {
                cout << i;
                return 0;
            }
        }
    }
    return 0;
}