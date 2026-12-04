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
void solve(int x)
{
    ms(p, 1);
    p[0] = p[1] = 0;
    for(int i=2;i*i<=x;i++)
    {
        if(p[i])
        {
            cnt[i]++;
            for(int j=i*i;j<=x;j+=i)
            {
                p[j] = 0;
                cnt[j]++;
                if(j == 8) cout << i << endl;
            }
        }
    }
    p[0] = 0;
    for(int i=1;i<=x;i++)
    {
        if(cnt[i] == 2) f[i] = f[i-1]+1;
        else f[i] = f[i-1];
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n,q;
    cin >> n >> q;
    solve(n);
    while(q--)
    {
        int l,r;
        cin >> l >> r;
        cout << f[r]-f[l] << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC
