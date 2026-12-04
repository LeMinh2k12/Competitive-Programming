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
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,q;
    cin >> n >> q;
    vector<int> a(n+5,0),f(n+5,0);
    fii
    {
        int tmp = i;
        while(tmp)
        {
            int x = tmp%10;
            if(x == 2||x == 3||x == 5||x == 7) a[i]++;
            tmp /= 10;
        }
    }
    fii f[i] = f[i-1]+a[i];
    while(q--)
    {
        int l,r;
        cin >> l >> r;
        cout << f[r]-f[l-1] << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC