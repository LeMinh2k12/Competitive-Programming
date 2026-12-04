/* Cre by:LeMinh
      Skid,copy/paste code = tuất
           Author: LeMinh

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
const ull INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
ull ltn(ull a,ull n,ull mod)
{
    a %= mod;
    ull res = 1;
    while(n)
    { 
        if(n&1) res = (__int128_t)res*a%mod;
        a = (__int128_t)a*a%mod;
        n >>= 1;
    }
    return res;
}
bool check(ull x)
{
    if(x < 2) return 0;
    if(x == 2||x == 3) return 1;
    if(x%2 == 0||x%3 == 0) return 0;
    ull d = x-1,s = 0;
    bool ok = 0;
    while((d&1) == 0)
    {
        d >>= 1;
        s++;
    }
    for(ull a : {2,3,5,7,11,13,17,19,23})
    {
        if(a >= x) return 1;
        ull t = ltn(a,d,x);
        if(t == 1||t == x-1) continue;
        ok = 0;
        FOR(i, 1, s-1)
        {
            t = (__int128_t)t*t%x;
            if(t == x-1)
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
    string s;
    cin >> s;
    s += 'a';
    ull ans = 0;
    bool f = 0;
    ull tmp = 0;
    bool so = 0;
    for(char c : s) 
    {
        if (isdigit(c)) 
        {
            tmp = tmp*10+(c-'0');
            so = 1;
            if (tmp > 1e13-1) tmp %= 1000000000000ULL; 
        } 
        else 
        {
            if (so) 
            {
                if(check(tmp)) 
                {
                    if(!f||tmp > ans) 
                    {
                        ans = tmp;
                        f = 1;
                    }
                }
                tmp = 0;
                so = 0;
            }
        }
    }
    if(!f) cout << -1;
    else cout << ans;
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/