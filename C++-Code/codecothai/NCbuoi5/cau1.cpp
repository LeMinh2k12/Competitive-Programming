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
#define maxn 10000002
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
vector<bool> p(maxn+5,1);
int a[maxn+5],f[maxn+5];
void solve()
{
    p[0] = p[1] = 0;
    int k = 2;
    for(int i=2;i*i<=maxn;i++)
    {
        if(p[i])
        {
            for(int j=i*i;j<=maxn;j+=i) p[j] = 0;
        }
    }
    a[1] = 2;
    for(int i=3;i<=maxn;i+=2)
    {
        if(p[i]) a[k++] = i;
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    solve();
    int n,cnt=0;
    cin >> n;
    for(int i=3;i+2<=n;i+=2)
    {
        if(p[i]&&p[i+2]) cnt++;
    }
    cout << cnt;
    return 0;
}
// Make with my ❤ pls AC