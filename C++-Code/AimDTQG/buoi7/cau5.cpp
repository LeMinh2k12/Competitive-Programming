#include <bits/stdc++.h>
#define maxn 200005
using namespace std;
long long a[maxn],t[4*maxn],t1[4*maxn];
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
    t[id] = t[2*id]+t[2*id+1];
}
void down(int id,int l,int r)
{
    if(t1[id] == 0) return;
    int mid = (l+r)/2;
    long long gt = t1[id];
    t[id*2] += gt*(mid-l+1);
    t[id*2+1] += gt*(r-mid);
    t1[id*2] += gt;
    t1[id*2+1] += gt;
    t1[id] = 0;
}
void up(int id,int l,int r,int u,int v,long long gt)
{
    if(v < l||r < u) return;
    if(u <= l&&r <= v)
    {
        t[id] += gt*(r-l+1);
        t1[id] += gt;
        return;
    }
    down(id,l,r);
    int mid = (l+r)/2;
    up(2*id,l,mid,u,v,gt);
    up(2*id+1,mid+1,r,u,v,gt);
    t[id] = t[id*2]+t[id*2+1];
}
long long tv(int id,int l,int r,int u,int v)
{
    if(v < l||r < u) return 0;
    if(u <= l&&r <= v) return t[id];
    down(id,l,r);
    int mid = (l+r)/2;
    return tv(2*id,l,mid,u,v)+tv(2*id+1,mid+1,r,u,v);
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
        cin>>x;
        if(x == 1)
        {
            int x,y;
            long long gt;
            cin>>x>>y>>gt;
            up(1,1,n,x,y,gt);
        }
        else if(x == 2)
        {
            int l,r;
            cin >> l >> r;
            cout << tv(1,1,n,l,r) << '\n';
        }
    }
    return 0;
}