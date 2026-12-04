#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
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
vector<bool> nt(maxn,1);
vector<int> p;
int f[maxn];
void solve()
{
    nt[0] = nt[1] = 0;
    for(int i=2;i*i<maxn;++i)
    {
        if(nt[i])
        {
            for(int j=i*i;j<maxn;j+=i) nt[j] = 0;
        }
    }
    p.push_back(0);
    FOR(i,2,maxn-1)
    {
        if(nt[i]) p.push_back(i);
    }
    vector<bool> ok(maxn,false);
    FOR(i,2,sz(p)-2)
    {
        int pi = p[i];
        int nxt = p[i+1];
        int x = 2*pi-nxt;
        if(x >= 2&&x < maxn&&nt[x]) ok[pi] = true;
    }
    FOR(i,1,maxn-1)
    {
        if(ok[i]) f[i] = f[i-1]+1;
        else f[i] = f[i-1];
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    solve();
    int t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        if(a > b) swap(a,b);
        cout << f[b]-f[a-1] << "\n";
    }
    return 0;
}