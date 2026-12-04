#include <bits/stdc++.h>
#define ll long long
#define i128 __int128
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
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n,k;
    cin >> n >> k;
    ll x = 0,y = k;
    while(x < y)
    {
        ll m = (x+y+1)/2; // dùng tknp tìm mod
        i128 z = (i128)m*(m+1)/2; // tim số cần ép 128 tránh tràn
        if(z <= n) x = m; // mid hợp lệ tăng x là res
        else y = m-1; // giảm y để tìm tiếp
    }
    cout << x;
    return 0;
}
// Make with my ❤ pls AC