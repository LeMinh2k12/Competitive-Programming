#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,q,cnt=0,k=1;
    cin >> n >> q;
    vector<int> a(n+1),b(q+5);
    for(int i=1;i<=n;i++) cin >> a[i];
    for(int i=1;i<=q;i++)
    {
        cnt = 0;
        int l,r,d;
        cin >> l >> r >> d;
        for(int j=l;j<=r;j++)
        {
            if(a[j]%d == 0||d%a[j] == 0) cnt++;
        }
        b[k++] = cnt;
    }
    for(int i=1;i<k;i++) cout << b[i] <<" ";
    return 0;
}