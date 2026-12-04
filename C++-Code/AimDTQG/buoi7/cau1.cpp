#include <bits/stdc++.h>
#define maxn 100005
#define INF 1e18
using namespace std;    
long long a[maxn],t[4*maxn];    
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
void up(int id,int l,int r,int x,long long v) 
{
    if(l == r) 
    {
        t[id] = v; 
        return;
    }
    int mid = (l+r)/2;
    if(x <= mid) up(2*id,l,mid,x,v);      
    else up(2*id+1,mid+1,r,x,v); 
    t[id] = max(t[2*id],t[2*id+1]);
}
long long tv(int id,int l,int r,int u,int v) 
{
    if(v < l||r < u) return -INF;
    if(u <= l&&r <= v) return t[id];
    int mid = (l+r)/2;
    return max(tv(2*id,l,mid,u,v),tv(2*id+1,mid+1,r,u,v));
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++) cin >> a[i];
    xay(1,1,n);
    int q;
    cin >> q;
    while(q--) 
    {
        int x;
        cin >> x;
        if(x == 1) 
        {
            int x;
            long long y;
            cin >> x >> y;
            up(1,1,n,x,y);
        } 
        else if(x == 2) 
        {
            int l, r;
            cin >> l >> r;
            cout << tv(1,1,n,l,r) << "\n"; 
        }
    }
    return 0;
}