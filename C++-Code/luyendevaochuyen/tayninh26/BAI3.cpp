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
#define maxn 10000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
vector<bool> p(maxn+2,1);
void solve()
{
    p[0] = p[1] = 0;
    for(int i=2;i*i<=maxn;i++)
    {
        if(p[i])
        {
            for(int j=i*i;j<=maxn;j+=i) p[j] = 0;
        }
    }
}
bool check(ll x)
{
    if(x < 2) return 0;
    if(x == 2||x == 3) return 1;
    if(x%2 == 0||x%3 == 0) return 0;
    for(ll i=5;i*i<=x;i+=6)
    {
        if(x%i == 0||x%(i+2) == 0) return 0;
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
    solve();
    ll n,res = 0,sum = 0;
    cin >> n;
    fii
    {
        ll x;
        cin >> x;
        if(x == 1||x == 3)
        {
            sum += x;
            res++;
            continue;
        }
        if(x%2 == 1) continue;
        if(x < maxn) 
        {
            if(p[x-1]||p[x+1])
            {
                res++;
                sum += x;
            }
        }
        else if(x >= maxn) 
        {
            if(check(x-1)||check(x+1))
            {
                res++;
                sum += x;
            }
        }
    }
    cout << res <<" "<< sum;
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/