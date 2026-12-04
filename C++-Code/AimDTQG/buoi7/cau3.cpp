#include <bits/stdc++.h>
#define maxn 100005
#define INF 1e18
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
    xay(id*2,l,mid);
    xay(id*2+1,mid+1,r);
    t[id] = max(t[id*2],t[id*2+1]);
}
void down(int id)
{
    if(t1[id] == 0) return;
    long long gt = t1[id];
    t[id*2] += gt;
    t[id*2+1] += gt;
    t1[id*2] += gt;
    t1[id*2+1] += gt;
    t1[id] = 0;
}
void up(int id, int l,int r,int u,int v,long long gt)
{
    if(v < l||r < u) return;
    if(u <= l&&r <= v)
    {
        t[id] += gt;
        t1[id] += gt;
        return;
    }
    down(id);
    int mid = (l+r)/2;
    up(id*2,l,mid,u,v,gt);
    up(id*2+1,mid+1,r,u,v,gt);
    t[id] = max(t[id*2],t[id*2+1]);
}
long long tv(int id,int l,int r,int u,int v)
{
    if(v < l||r < u) return -INF;
    if(u <= l&&r <= v) return t[id];
    down(id);
    int mid = (l+r)/2;
    return max(tv(id*2,l,mid,u,v),tv(id*2+1,mid+1,r,u,v));
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,q;
    cin >> n;
    for(int i=1;i<=n;i++) cin >> a[i];
    xay(1,1,n);
    cin >> q;
    while(q--)
    {
        int x;
        cin >> x;
        if(x == 1)
        {
            int x, y;
            long long gt;
            cin >> x >> y >> gt;
            up(1,1,n,x,y,gt);
        }
        else
        {
            int l,r;
            cin >> l >> r;
            cout << tv(1,1,n,l,r) << '\n';
        }
    }
    return 0;
}