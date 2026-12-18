/* Cre by:LeMinh

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ。7      MinhTryHard        (˚⩊。)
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

namespace Subtask1 {
    void solve(ll n) {
        int res=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=i+1;j<=n;j++) 
            {
                if(i*j<=n) res++;
            }
        }
        cout << res;
    }
}

namespace Subtask2 {
    void solve(ll n) {
        ll res = 0,a = sqrt(n),b = 0;
        for(int i=1;i<=a;i++)
        {
            b = n/i;
            if(b > i) res += b-i;
        }
        cout << res;    
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("BAI1.INP", "r")) {
        freopen("BAI1.INP", "r", stdin);
        freopen("BAI1.OUT", "w", stdout);
    }
    ll n;
    cin >> n;
    if(n <= 1e3) Subtask1::solve(n);
    else Subtask2::solve(n);
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡   /〵/、
    ૮^•༚•  ྀི)      ('ᆽ'7
    / ⁻  ៸|       |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/