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
ll rev(ll x)
{
    ll res = 0;
    while(x)
    {
        res = res*10+x%10;
        x /= 10;
    }
    return res;
}
ll toll(string x)
{
    ll res = 0;
    for(int i = 0;i<sz(x);i++) res = res*10+(x[i]-'0');
    return res;
}
string revs(string x)
{
    string res = "";
    for(int i=sz(x)-1;i>=0;i--) res = x[i]+res;
    return res;
}
namespace Subtask1 {
    void solve(ll a,ll b) {
        a = rev(a),b = rev(b);
        if(a > b) cout << rev(a);
        else cout << rev(b);
    }
}

namespace Subtask2 {
    void solve(string a,string b) {
        if(sz(a) > sz(b)) cout << revs(a);
        else if(sz(a) < sz(b)) cout << revs(b);
        a = revs(a),b = revs(b);
        for(int i=0;i<sz(a);i++)
        {
            if(a[i] > b[i])
            {
                cout << revs(a);
                return;
            }
            else if(a[i] < b[i])
            {
                cout << revs(b);
                return;
            }
        }
        cout << revs(a);
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    string a,b;
    cin >> a >> b;
    if(sz(a) <= 18&&sz(b) <= 18)
    {
        ll x = toll(a),y = toll(b);
        Subtask1::solve(x,y);
    }
    else Subtask2::solve(a,b);
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/