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
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
vi u;
void su(ll x)
{
    u.pb(1);
    u.pb(x);
    for(ll i=2;i*i<=x;i++)
    {
        if(x%i == 0)
        {
            u.pb(i);
            if(x/i != i) u.pb(x/i);
        }
    }
    sort(all(u));
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    bool ok = 0,check = 0;
    ll sum = 0,tmp = 0;
    int n,cnt = 1,res = 1;
    cin >> n;
    vi a(n+5);
    fii
    {
        cin >> a[i];
        sum += a[i];
        if(a[i] != 0) check = 1;
    }
    if(!check) 
    {
        cout << n;
        return 0;
    }
    su(sum);
    for(int x : u)
    {
        ok = 0;
        tmp = 0,cnt = 0;
        fii
        {
            tmp += a[i];
            if(tmp == x)
            {
                cnt++;
                tmp = 0;
            }
            else if(tmp > x)
            {
                ok = 1;
                break;
            }
        }
        if(!ok&&!tmp) res = max(res,cnt);
    }
    cout << res;
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/