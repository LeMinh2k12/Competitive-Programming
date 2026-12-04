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
const int logn = 18;
int n,k;
ll a[maxn];
ll f[maxn];
ll st[maxn][logn];
int lg[maxn];
void rmq() 
{
    lg[1] = 0;
    for(int i=2;i<=n;i++) lg[i] = lg[i/2]+1;
    for(int i=1;i<=n;i++) st[i][0] = a[i];
    for(int j=1;j<logn;j++) 
    {
        for (int i=1;i+(1 << j)-1<=n;i++) st[i][j] = max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    }
}
ll get(int l, int r) 
{
    int j = lg[r-l+1];
    return max(st[l][j],st[r-(1<<j)+1][j]);
}
ll solve(int l, int r) 
{
    if (l > r) return 0;
    ll kq = f[r]-f[l-1];
    ll mx = get(l, r);
    return kq-mx+(mx/2);
}
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    cin >> n >> k;
    fii
    {
        cin >> a[i];
        f[i] = f[i-1]+a[i];
    }
    rmq();
    while (k--) 
    {
        ll s;
        cin >> s;
        int res = 0,l = 1;
        fii
        {
            while(l <= i&&solve(l,i) > s) l++;
            if(l <= i) res = max(res,i-l+1);
        }
        cout << res << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/