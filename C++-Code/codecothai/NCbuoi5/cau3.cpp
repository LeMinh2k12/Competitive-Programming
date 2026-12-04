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
ll f[maxn];
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n,tmp=0,k=3;
    cin >> n;
    f[1] = 1;
    f[2] = 2;
    tmp = n;
    while(true)
    {
        f[k] = f[k-1]+f[k-2];
        if(f[k] >= n) break;
        k++;
    }
    for(int i=k;i;i--)
    {
        if(tmp >= f[i])
        {
            cout << f[i] << " ";
            tmp -= f[i];
        }
        if(tmp == 0) return 0;
    }
    return 0;
}
// Make with my ❤ pls AC