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
const int INF = 1e9+7;
const ll INFLL = 1e18+7;
const int MOD = 1e9+7;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t;
    cin >> t;
    while(t--) 
    {
        ll x,y,z,anh,yeu,em=0,nhung,emkoyeuanh;
        int n, m;
        vector<pair<ll,ll>> a,b;
        cin >> x >> y >> z;
        anh = x;
        while(true) 
        {
            a.push_back({anh,em});
            if(anh == 0) break;
            anh /= z;
            em++;
        }
        yeu = y;
        em = 0;
        while(true) 
        {
            b.push_back({yeu,em});
            if(yeu == 0) break;
            yeu /= z;
            em++;
        }
        nhung = abs(x-y);
        n = a.size();
        m = b.size();
        for(int i=1;i<=n;i++) 
        {
            for(int j=1;j<=m;j++) 
            {
                emkoyeuanh = a[i-1].se + b[j-1].se + abs(a[i-1].fi - b[j-1].fi);
                nhung = min(nhung,emkoyeuanh);
            }
        }
        cout << nhung << '\n';
    }
    return 0;
}
// Make with my ❤ pls AC