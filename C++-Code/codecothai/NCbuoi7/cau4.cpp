/* Cre by:LeMinh

      Name of All OJ:_LeMinhVoid_VnxD
      Profile:leminhprofile.netlify.app

================================================
       /〵_/〵                        /〵_/〵
       (˚ˎ 。7      MinhTryHard      (˚⩊。)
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

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    int n;
    cin >> n;
    ll a[n+5];
    fii cin >> a[i];
    sort(a+1,a+n+1);
    vector<ll> f(n+5),p(n+5),s(n+5);
    FOR(i, 1, n-1) f[i] = a[i+1]-a[i];
    p[1] = f[1];
    p[0] = INF;
    FOR(i, 2, n-1) p[i] = min(p[i-1],f[i]);
    s[n] = INF;
    s[n-1] = f[n-1];
    ford(i, n-2, 1) s[i] = min(s[i+1],f[i]);
    ll ans = 0;
    ans = max(ans,s[2]);
    ans = max(ans,p[n-2]);
    FOR(i, 2, n-1)
    {
        ll x = INFLL;
        if(i >= 3) x = min(x,p[i-2]);
        if(i <= n-2) x = min(x,s[i+1]);
        x = min(x, a[i+1]-a[i-1]);
        ans = max(ans,x);
    }
    cout << ans;
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/