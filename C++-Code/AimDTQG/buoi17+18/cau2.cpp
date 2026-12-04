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
#define rep(i, n) for(int i = 0; i < (n); i++)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i < (b); i++)
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
int n,m;
vector<string> g;
vector<bool> v;
vi kc;
int dx[] = {-1,-1,-1,0,0,1,1,1};
int dy[] = {-1,0,1,-1,1,-1,0,1};
int cx[] = {-1,1,0,0};
int cy[] = {0,0,-1,1};
int solve(int r,int c) 
{
    return r * m + c;
}
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    g.rz(n);
    rep(i,n) cin >> g[i];
    v.rz(n*m,true);
    kc.rz(n*m,INF);
    rep(i,n) 
    {
        rep(j,m) 
        {
            if (g[i][j] == '#') continue;
            rep(k, 4) {
                int ni = i+cx[k];
                int nj = j+cy[k];
                if (ni >= 0&&ni < n&&nj >= 0&&nj < m) 
                {
                    if (g[ni][nj] == '#') 
                    {
                        v[solve(i,j)] = false;
                        break;
                    }
                }
            }
        }
    }
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    rep(i, n) {
        int id = solve(i, 0);
        if (v[id]) {
            kc[id] = (g[i][0] == '#') ? 0 : 1;
            pq.push({kc[id], id});
        }
    }
    while (!pq.empty()) 
    {
        auto top = pq.top();
        pq.pop();
        int d = top.fi,u = top.se;
        if (d > kc[u]) continue;
        int r = u/m,c = u%m;
        rep(k,8) 
        {
            int nr = r+dx[k];
            int nc = c+dy[k];
            if (nr >= 0&&nr < n&&nc >= 0&&nc < m) 
            {
                int nxt_id = solve(nr, nc);
                if (v[nxt_id]) 
                {
                    int weight = (g[nr][nc] == '#') ? 0 : 1;
                    if (kc[nxt_id] > kc[u] + weight) 
                    {
                        kc[nxt_id] = kc[u] + weight;
                        pq.push({kc[nxt_id], nxt_id});
                    }
                }
            }
        }
    }
    int res = INF;
    rep(i,n) res = min(res,kc[solve(i,m-1)]);
    if(res >= INF) cout << -1 << "\n";
    else cout << res << "\n";
    return 0;
}
// Make with my ❤ pls Ac