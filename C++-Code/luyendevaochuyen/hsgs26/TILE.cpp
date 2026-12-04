/* Cre by:LeMinh

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ 。7      MinhTryHard       (˚⩊。)
       |、˜〵       never-Give-Up     〵>D<〵
       じしˍ,)ノ..                     じしˍ,)ノ
================================================

*/
#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define pll pair<ll, ll>
#define vi vector<int>
#define vll vector<ll>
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
const long long INFLL = 1e18 + 7;
const int MOD = 998244853;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.InP", "r")) {
        freopen("TASK.InP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    ll n,a,b,c;
    cin >> n >> a >> b >> c;
    a %= MOD,b %= MOD,c %= MOD;
    vll f(n+5,0);
    f[0] = 1;
    if(n >= 1) f[1] = a;
    if(n >= 2) f[2] = (a*f[1]+b*f[0])%MOD;
    for(int i=3;i<=n;i++) f[i] = (a*f[i-1]%MOD+b*f[i-2]%MOD+c*f[i-3]%MOD)%MOD;
    cout << f[n];
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/