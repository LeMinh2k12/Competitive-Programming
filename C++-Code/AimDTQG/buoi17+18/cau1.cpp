#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define rz resize
#define pb push_back
#define ppb pop_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fii for(int i=1;i<=n;i++)
#define rep(i, n) for(int i  ;   ();i++)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = () i< ();i++)
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
int n,m,res = 0;
vector<vector<int>> g;
vector<bool> v;
void solve(int u) 
{
    v[u] = 1;
    for(int i=1;i<=g[u].size();i++)
    {
        if(!v[g[u][i-1]]) solve(g[u][i-1]);
    }
}

int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    g.rz(n+1);
    v.rz(n+1,0);
    for(int u,x,i=1;i<=m;i++) 
    {
        cin >> u >> x;
        g[u].pb(x);
        g[x].pb(u);
    }
    for(int i=1;i<=n;i++) 
    {
        if(!v[i]) 
        {
            res++;
            solve(i);
        }
    }
    cout << res;
    return 0;
}
// Make with my ❤ pls Ac