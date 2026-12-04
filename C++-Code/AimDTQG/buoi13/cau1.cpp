#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
#define pll pair<ll, ll>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
#define ppb pop_back
#define pf pop_front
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
int n,k;
deque<int> b;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> k;
    vector<ll> a(n+1),s(n+1,0),dp(n+1,0);
    for(int i=1;i<=n;i++) 
    {
        cin >> a[i];
        s[i] = s[i-1]+a[i];
    }
    for (int i=1;i<=n;i++) 
    {    
        int t = i-1;
        ll x;
        if(t == 0) x = 0;
        else x = dp[t-1]-s[t];
        while(!b.empty()) 
        {
            ll y;
            if(b.back() == 0) y = 0;
            else y = dp[b.back()-1]-s[b.back()];
            if(y <= x) b.ppb();
            else break;
        }
        b.push_back(t);     
        while(!b.empty()&&b.front() < i-k+1) b.pf();        
        dp[i] = dp[i-1];
        if(!b.empty()) 
        {
            ll z;
            if (b.front() == 0) z = 0;
            else z = dp[b.front()-1]-s[b.front()];
            if(s[i]+z > dp[i]) dp[i] = s[i]+z;
        }
    }
    cout << dp[n];
    return 0;
}
// Make with my ❤ pls AC