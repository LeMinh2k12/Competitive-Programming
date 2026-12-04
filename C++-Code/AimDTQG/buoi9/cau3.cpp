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
const int MOD = 14062008;
int main() 
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,k;
    cin >> n >> k;
    vector<bool> a(n+5,0);
    vector<int> f(n+5,0);
    for(int x,i=1;i<=k;i++) 
    {
        cin >> x;
        if(x <= n) a[x] = true;
    }
    if(a[1]) 
    {
        cout << 0;
        return 0;
    }
    f[1] = 1;
    for(int i=1;i<n;i++) 
    {
        if(f[i] == 0) continue;
        if(i+1 <= n&&!a[i+1]) f[i+1] = (f[i+1]+f[i])%MOD;
        if(i+2 <= n&&!a[i+2]) f[i+2] = (f[i+2]+f[i])%MOD;
    }
    cout << f[n];
    return 0;
}
// Make with my ❤ pls AC