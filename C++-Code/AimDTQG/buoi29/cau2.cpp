/* Cre by:LeMinh

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ 。7      MinhTryHard       (˚⩊ 。)
        |、˜〵       Never-Give-Up    〵>D<〵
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
int n,q,u,v;
string s;
vector<int> b[maxn];
bool dfs(int u,int p,int t,vector<int> &a)
{
    a.pb(u);
    if(u == t) return true;
    for(int i=0;i<b[u].size();i++)
    {
        int v = b[u][i];
        if(v == p) continue;
        if(dfs(v,u,t,a)) return true;
    }
    a.ppb();
    return false;
}
string solve(int u, int v)
{
    vector<int> a;
    dfs(u,0,v,a);
    string res = "";
    for(int i=0;i<a.size();i++) res += s[a[i]-1];
    return res;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if(fopen("TASK.INP", "r")) 
    {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    cin >> n >> q >> s;
    FOR(i, 1, n-1)
    {
        cin >> u >> v;
        b[u].pb(v);
        b[v].pb(u);
    }
    while(q--)
    {
        int u,v,x,y;
        cin >> u >> v >> x >> y;
        string s1 = solve(u,v),s2 = solve(x,y);
        if(s1 == s2) cout << "YES";
        else cout << "NO";
        cout << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚• ྀི)      ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/