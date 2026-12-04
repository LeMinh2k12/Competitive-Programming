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
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
int t[maxn*2],a[maxn];
void xay(int v,int l,int r)
{
    if(l == r) t[v] = a[l]; // a[l] hay a[r] deu dc
    else
    {
        int mid = (l+r)/2;
        xay(2*v,l,mid);
        xay(2*v+1,mid+1,r);
        t[v] = t[2*v]+t[2*v+1];
    }
}
void up(int v,int l,int r,int pos,int val)
{
    if(l == r) t[v] = val;
    else
    {
        int mid = (l+r)/2;
        if(pos <= mid) up(2*v,l,mid,pos,val);
        else up(2*v+1,mid+1,r,pos,val);
    }
    t[v] = t[2*v]+t[2*v+1];
}
int get(int v,int l,int r,int u,int u1)
{
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    
    return 0;
}
// Make with my ❤ pls AC