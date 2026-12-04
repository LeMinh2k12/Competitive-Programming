#include <bits/stdc++.h>
#define maxn 200005
#define tmp 19
using namespace std;
int mx[maxn][tmp],mn[maxn][tmp],lg[maxn];
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,q;
    cin >> n >> q;
    lg[1] = 0;
    for(int i=2;i<=n;i++) lg[i] = lg[i/2]+1;
    for(int i=1;i<=n;i++) 
    {
        cin >> mx[i][0];
        mn[i][0] = mx[i][0];
    }
    for(int j=1;j<tmp;j++) 
    {
        for(int i=1;i+(1<<j)-1<=n;i++) 
        {
            mx[i][j] = max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
            mn[i][j] = min(mn[i][j-1],mn[i+(1<<(j-1))][j-1]);
        }
    }
    while(q--) 
    {
        int l,r;
        cin >> l >> r;
        int k = lg[r-l+1];
        int taisanthkgiaunhat = max(mx[l][k],mx[r-(1<<k)+1][k]);
        int taisanthkngheonhat = min(mn[l][k],mn[r-(1<<k)+1][k]);
        int taisancantichthucuathangngheonhatvagiaunhat = taisanthkgiaunhat+taisanthkngheonhat;
        cout << taisancantichthucuathangngheonhatvagiaunhat << '\n';
    }
}