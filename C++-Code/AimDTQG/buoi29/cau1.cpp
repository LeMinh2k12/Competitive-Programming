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
const ll BAS = 311;
ll hs[maxn],P0W[maxn];
ll get(int l,int r)
{
    return (hs[r]-hs[l-1]*P0W[r-l+1]%MOD+MOD)%MOD;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    string s,t;
    cin >> s >> t;
    ll n = sz(s),m = sz(t),ht = 0,ans = 0;
    s = " "+s;
    t = " "+t;
    P0W[0] = 1;
    for(int i=1;i<=n;i++)
    {
        P0W[i] = P0W[i-1]*BAS%MOD;
        hs[i] = (hs[i-1]*BAS+s[i])%MOD;
    }
    for(int i=1;i<=m;i++) ht = (ht*BAS+t[i])%MOD;
    for(int i=1;i+m-1<=n;i++)
    {
        if(get(i,i+m-1)==ht) ans++;
    }
    cout << ans;
    return 0;
}
// Make with my ❤ pls AC