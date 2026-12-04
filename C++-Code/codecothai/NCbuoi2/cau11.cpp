#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n,res=0;
    cin >> n;
    vector<int> a(n+5),p(n+5);
    p[0] = 0;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
        p[i] = p[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            if(p[j]-p[i-1] == 0) res++;
        }
    }
    cout << res;
    return 0;
}