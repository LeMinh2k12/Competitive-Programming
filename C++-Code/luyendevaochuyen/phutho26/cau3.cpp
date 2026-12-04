/* Cre by:LeMinh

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
ll a[maxn];
ll s1[maxn],mi1[maxn],ma1[maxn]; 
ll s2[maxn],mi2[maxn],ma2[maxn];
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    fii cin >> a[i];
    mi1[0] = INFLL;
    ma1[0] = -INFLL;
    fii 
    {
        s1[i] = s1[i-1]+a[i];
        mi1[i] = min(mi1[i-1],a[i]);
        ma1[i] = max(ma1[i-1],a[i]);
    }
    mi2[n+1] = INFLL;
    ma2[n+1] = -INFLL;
    for(int i=n;i>=1;i--)
    {
        s2[i] = s2[i+1]+a[i];
        mi2[i] = min(mi2[i+1],a[i]);
        ma2[i] = max(ma2[i+1],a[i]);
    }
    ll ans = -1;
    for(int k=1;k<=n-1;k++)
    {
        ll c1 = s1[k]-mi1[k],d1 = s2[k+1]-ma2[k+1];
        ans = max(ans,abs(c1-d1));
        ll c2 = s1[k]-ma1[k],d2 = s2[k+1]-mi2[k+1];
        ans = max(ans,abs(c2-d2));
    }
    cout << ans;
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/