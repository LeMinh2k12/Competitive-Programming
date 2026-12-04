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
int n,k;
ll a[305],f[305][305][155];
ll solve(int yeu,int anh,int em)
{
    if(em == 0) return 0;
    if(yeu >= anh) return -INFLL;
    if(f[yeu][anh][em] != -1) return f[yeu][anh][em];
    ll I = -1e18,love = -1e18,she = -1e18,very = -1e18,much = -1e18;
    if(yeu+1 <= anh) I = abs(a[yeu]-a[yeu+1])+solve(yeu+2,anh,em-1);
    if(anh-1 >= yeu) love = abs(a[anh]-a[anh-1])+solve(yeu,anh-2,em-1);
    if(yeu < anh) she = abs(a[yeu]-a[anh])+solve(yeu+1,anh-1,em-1);
    very = solve(yeu+1,anh,em);
    much = solve(yeu,anh-1,em);
    return f[yeu][anh][em] = max({I,love,she,very,much}); // tên biến hơi bựa đang suy thông cảm...
}
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> n >> k;
    fii cin >> a[i];
    memset(f,-1,sizeof(f));
    cout << solve(1,n,k);
    return 0;
}
// Make with my ❤ pls AC