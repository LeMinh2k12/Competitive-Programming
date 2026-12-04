#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
#define ppb pop_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fii for(int i = 1; i <= n; ++i)
#define rep(i, n) for(int i = 0; i < (n); ++i)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i <= (b); ++i)
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9+7;
const ll INFLL = 1e18+7;
const int MOD = 1e9+7;
int n,l,r;
vector<ll> a,tr,f;
vector<vector<ll>> t;
vector<int> lk,lt;
void xay()
{
    int g = __lg(n)+1;
    t.assign(g, vector<ll>(n+5));
    fii t[0][i] = a[i];
    FOR(j,1,g-1)
    {
        FOR(i,1,n-(1<<j)+1) t[j][i] = max(t[j-1][i],t[j-1][i+(1<<(j-1))]);
    }
}
ll tv(int u,int v)
{
    if(u > v) return -INFLL;
    int k = __lg(v-u+1);
    return max(t[k][u],t[k][v-(1<<k)+1]);
}
void up(int v,int l,int r,int vt,ll gt)
{
    if(l == r)
    {
        tr[v] = gt;
        return;
    }
    int m = (l+r)/2;
    if(vt <= m) up(2*v,l,m,vt,gt);
    else up(2*v+1,m+1,r,vt,gt);
    tr[v] = max(tr[2*v], tr[2*v+1]);
}
ll tv(int v, int l, int r, int ql, int qr)
{
    if(ql > r||qr < l) return -INFLL;
    if(ql <= l&&r <= qr) return tr[v];
    int m = (l+r)/2;
    return max(tv(2*v,l,m,ql,qr),tv(2*v+1,m+1,r,ql,qr));
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> l >> r;
    a.resize(n+5);
    fii cin >> a[i];
    xay();
    tr.assign(4*(n+5),-INFLL);
    f.assign(n+5,-INFLL);
    lt.resize(n+5);
    f[0] = 0;
    up(1,0,n,0,0);
    fii
    {
        while(!lk.empty()&&a[lk.back()]<=a[i]) lk.ppb();
        if(lk.empty()) lt[i] = 1;
        else lt[i] = lk.back()+1;
        lk.pb(i);
    }
    fii
    {
        int bl = i-r,br = i-l,x = i;
        if(bl <= br&&br >= 0)
        {
            bl = max(0,bl);
            while(x >= lt[i]&&x >= bl+1)
            {
                int sl = max(bl,lt[x]-1), sr = min(br,x-1);
                if(sl <= sr)
                {
                    ll cm = tv(1,0,n,sl,sr);
                    if(cm >- INFLL/2) f[i] = max(f[i], cm+a[x]);
                }
                x = lt[x]-1;
            }
            if(x >= bl+1&&x <= br+1)
            {
                ll cm = tv(1,0,n,bl,min(br,x-1));
                if(cm > -INFLL/2) f[i] = max(f[i], cm+tv(bl+1,i));
            }
        }
        if(f[i] >- INFLL/2) up(1,0,n,i,f[i]);
    }
    if(f[n] <= -INFLL/2) cout << -1;
    else cout << f[n];
    return 0;
}
// Make with my ❤ pls AC