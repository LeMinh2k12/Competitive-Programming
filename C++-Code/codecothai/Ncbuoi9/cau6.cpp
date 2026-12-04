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
bool check(ll n) 
{
    if(n < 2) return 0;
    if(n == 2 || n == 3) return 1;
    if(n%2 == 0 ||n%3 == 0) return 0;
    for(ll i=5;i*i<=n;i+=6) 
    {
        if(n%i == 0||n%(i+2) == 0) return 0;
    }
    return 1;
}
int solve(string x)
{
    int res = 0;
    FOR(i, 0, sz(x)-1) res = res*10+(x[i]-'0');
    return res;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    set<int> res;
    string s,tmp = "";
    cin >> s;
    FOR(i, 0, sz(s)-1)
    {
        tmp = "";
        FOR(j, i, sz(s)-1)
        {
            tmp += s[j];
            ll p = solve(tmp);
            if(check(p)) res.insert(p);
        }
    }  
    if(res.empty()) cout << "NO PRIMES";
    else cout << res.size();
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/