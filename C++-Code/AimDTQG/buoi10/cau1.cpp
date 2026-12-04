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
    vector<int> a(n+5);
    for (int i=1;i<=n;i++) cin >> a[i];
    vector<vector<ll>> dp(n+5,vector<ll>(2,0));
    ll yeu = 0,em = -INFLL;
    for (int i=1;i<=n;i++)
    {
        dp[i][0] = a[i]+max(0LL,em);
        dp[i][1] = yeu-a[i];
        yeu = max(yeu,dp[i][0]); // không yêu dp nha :)))
        em = max(em,dp[i][1]);
    }
    cout << max(yeu,em) << endl;
    return 0;
}
// Make with my ❤ pls AC