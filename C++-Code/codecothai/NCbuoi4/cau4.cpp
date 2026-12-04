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
vector<bool> p(maxn+2,1);
int cnt[maxn+2],f[maxn+2];
void solve(int x)
{
    int k = 2;
    p[0] = p[1] = 0;
    for(int i=2;i*i<=x;i++)
    {
        if(p[i])
        {
            for(int j=i*i;j<=x;j+=i) p[j] = 0;
        }
    }
    f[1] = 2;
    for(int i=3;i<=x;i+=2)
    {
        if(p[i]) f[k++] = i;
    }
}
ll P0W(int x,int y)
{
    ll res = 1;
    for(int i=1;i<=y;i++) res *= x;
    return res;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n;
    cin >> n;
    solve(100);
    ll i = 1,x = f[i],res = P0W(2,x-1)*(P0W(2,x)-1);
    while(res <= n)
    {
        x = f[i++];
        res = P0W(2,x-1)*(P0W(2,x)-1);
        if(res == n)
        {
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}
// Make with my ❤ pls AC
