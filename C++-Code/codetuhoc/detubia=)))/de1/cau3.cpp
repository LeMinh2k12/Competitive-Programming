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
#define ito __int128_t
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
ull ltn(ll a,ll n)
{
    a %= MOD;
    ull res = 1;
    while(n)
    {
        if(n&1) res = (ito)res*a%MOD;
        a = (ito)a*a%MOD;
        n >>= 1;
    }
    return res; 
}
bool check(ull n)
{
    if(n < 2) return 0;
    if(n == 2||n == 3) return 1;
    if(n%2 == 0||n%3 == 0) return 0;
    bool ok = 0;
    ull d = n-1,s = 0;
    while((d&1) == 0)
    {
        d >>= 1;
        s++;
    }
    for(int a : {2,3,5,7,11,13,17,19,23})
    {
        if(a >= n) return 1;
        ull x = ltn(a,d);
        if(x == 1||x == n-1) continue;
        ok = 0;
        FOR(i, 1, s-1)
        {
            x = (ito)x*x%MOD;
            if(x == n-1)
            {
                ok = 1;
                break;
            }
        }
        if(!ok) return 0;
    }
    return 1;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/