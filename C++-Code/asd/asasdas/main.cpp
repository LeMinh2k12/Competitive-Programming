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
bool p[maxn+2];
int cnt[maxn+2],f[maxn+2];
void solve()
{
    for(int i=1;i<=maxn;i++) cnt[i]++;
    for(int i=1;i*2<=maxn;i++)
    {
        for(int j=i*2;j<=maxn;j+=i) cnt[j]++;
    }
    f[0] = 0;
    for(int i=1;i<=100;i++)
    {
        cout << cnt[i] <<" "<< i << endl;
        f[i] = max(f[i-1],cnt[i]);
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    solve();
    ll n;
    cin >> n;
    cout << f[n];
    return 0;
}
// Make with my ❤ pls AC
