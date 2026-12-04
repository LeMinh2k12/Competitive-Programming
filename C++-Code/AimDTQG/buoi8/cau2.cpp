#include <bits/stdc++.h>
#define maxn 500005
using namespace std;
long long a[maxn],t[4*maxn+10];
void xay(int id,int l,int r)
{
    if(l == r)
    {
        t[id] = a[l];
        return;
    }
    int mid = (l+r)/2;
    xay(2*id,l,mid);
    xay(2*id+1,mid+1,r);
    t[id] = max(t[2*id],t[2*id+1]);
}
void up(int id,int l,int r,int p,long long gt)
{
    if(l == r)
    {
        t[id] = gt;
        return;
    }
    int mid = (l+r)/2;
    if(p <= mid) up(2*id,l,mid,p,gt);
    else up(2*id+1,mid+1,r,p,gt);
    t[id] = max(t[2*id],t[2*id+1]);
}
int tv(int id,int l,int r,int ql,int qr,long long x)
{
    if(l > qr||r < ql||t[id] < x) return -1;
    if(l == r) return l;
    int mid = (l+r)/2;
    int res = tv(2*id,l,mid,ql,qr,x);
    if(res != -1) return res;
    return tv(2*id+1,mid+1,r,ql,qr,x);
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,q;
    cin >> n >> q;
    for(int i=1;i<=n;i++) cin >> a[i];
    xay(1,1,n);
    while(q--)
    {
        int x;
        cin >> x;
        if(x == 1)
        {
            int i;
            long long v;
            cin >> i >> v;
            up(1,1,n,i,v);
        }
        else if(x == 2)
        {
            int l,r;
            long long k;
            cin >> l >> r >> k;
            cout << tv(1,1,n,l,r,k) << '\n';
        }
    }
    return 0;
}