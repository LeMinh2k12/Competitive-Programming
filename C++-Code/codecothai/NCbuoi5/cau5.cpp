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
#define maxn 100005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 2000000000000000000LL + 7;
const int MOD = 1e9 + 7;
vector<ll> b(180,INFLL),res(180,INFLL);
int sum(ll x)
{
    int res = 0;
    while(x)
    {
        res += x%10;
        x /= 10;
    }
    return res;
}
ll MIN(ll x,ll y)
{
    if(x > y) return y;
    return x;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,q,x;
    cin >> n >> q;
    fii
    {
        ll y;
        cin >> y;
        x = sum(y);
        if(x <= 162) b[x] = MIN(b[x],y);
    }
    res[162] = b[162];
    for(int i=161;i>=0;i--) res[i]  = min(res[i+1],b[i]);
    while(q--)
    {
        int k;
        cin >> k;
        if(k > 162||res[k] == INFLL) cout << -1 << '\n';
        else cout << res[k] << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC