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
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    cin >> n;
    vector<vector<int>> a(n+1,vector<int>(n+1));
    for(int i=1;i<=n;++i)
    {
        for(int k=1;k<=n;++k) cin >> a[i][k];
    }
    vector<vector<int>> dp(1<<(n+1),vector<int>(n+1,INF));
    for(int i=1;i<=n;++i) dp[1<<i][i] = 0;
    for(int i=1;i<(1<<(n+1));++i)
    {
        for(int j=1;j<=n;++j)
        {
            if(dp[i][j] == INF) continue;
            for(int k=1;k<=n;++k)
            {
                if(!(i&(1<<k))) dp[i|(1<<k)][k]= min(dp[i|(1<<k)][k],dp[i][j]+a[j][k]);
            }
        }
    }
    int ans=INF;
    for(int i=1;i<=n;++i) ans = min(ans,dp[(1<<(n+1))-2][i]);
    cout << ans << endl;
    return 0;
}
// Make with my ❤ pls AC