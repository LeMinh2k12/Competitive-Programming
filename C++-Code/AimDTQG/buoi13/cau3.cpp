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
const int MAXN = 2e5 + 5;
ll b[MAXN],ans = 0;
int n;
void up(int i,ll j) 
{
    for(;i<=n;i+=i&(-i)) b[i] = max(b[i],j);
}
ll tv(int i) 
{
    ll res = 0;
    for(;i>0;i-=i&(-i)) res = max(res,b[i]);
    return res;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    vector<int> h(n+1);
    vector<ll> a(n+1);
    fii cin >> h[i];
    fii cin >> a[i];
    fii 
    {
        ll dp = tv(h[i]-1)+a[i];
        up(h[i],dp);
        ans = max(ans,dp);
    }
    cout << ans;
    return 0;
}
// Make with my ❤ pls 