/* Cre by:LeMinh

      Name of All OJ:_LeMinhVoid_VnxD
      Profile:leminhprofile.netlify.app

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ 。7      MinhTryHard       (˚⩊。)
       |、˜〵       Never-Give-Up     〵>D<〵
       じしˍ,)ノ..                     じしˍ,)ノ
================================================

*/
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
int n;
ll a[maxn],psm[maxn],s = 0;
int idx[maxn];
ll val(int j, int k)
{
    int sc;
    ll lp, ls;
    sc = k-1-j;
    lp = psm[sc];
    if(j > 0) ls = psm[n]-psm[n-j];
    else ls = 0;
    return lp+ls;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    cin >> n;
    fii 
    {
        cin >> a[i];
        s += a[i];
    }
    fii idx[i] = i;
    sort(idx+1,idx+n+1,[&](int x,int y)
    { 
        return a[x] < a[y]; 
    });
    psm[0] = 0;
    fii psm[i] = psm[i-1]+a[idx[i]];
    int kmx = -1;
    ll pre = 0;
    fii 
    {
        pre += a[idx[i]];
        if(2*pre >= s) 
        { 
            kmx = i; 
            break; 
        }
    }
    int kmn = -1;
    pre = 0;
    ford(i, n, 1) 
    {
        pre += a[idx[i]];
        if(2*pre >= s) 
        { 
            kmn = n-i+1; 
            break; 
        }
    }
    int k = n/2;
    if(k < kmn) k = kmn;
    if(k > kmx) k = kmx;
    int lo = 0, hi = k-1;
    while(lo < hi) 
    {
        int mid = (lo+hi+1)/2;
        if(2*val(mid,k) < s) lo = mid;
        else hi = mid-1;
    }
    int j = lo,sc = k-1-j,cps = n-j,crs = idx[cps];
    vector<int> prm;
    FOR(i, 1, sc) prm.pb(idx[i]);
    FOR(i, n-j+1, n) prm.pb(idx[i]);
    prm.pb(crs);
    int usd[maxn];
    fii usd[i] = 0;
    rep(i, sz(prm)) usd[prm[i]] = 1;
    fii 
    {
        if(usd[i] == 0) prm.pb(i);
    }
    rep(i, n) cout << prm[i] << " ";
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/