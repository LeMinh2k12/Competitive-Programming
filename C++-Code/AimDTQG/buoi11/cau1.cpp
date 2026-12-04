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
string a,b,s;
int n, x;
int dp[105][2][1005]; 
int cal(int i, int ok, int sum)
{
    if(sum > x) return 0;
    if(i == sz(s))
    {
        if(sum == x) return 1;
        return 0;
    }
    if(dp[i][ok][sum] != -1) return dp[i][ok][sum];
    int res = 0;
    int lim = 9;
    if(!ok) lim = s[i]-'0';
    FOR(d,0,lim)
    {
        res += cal(i+1,ok|(d<lim),sum+d);
        if(res >= MOD) res -= MOD;
    }
    return dp[i][ok][sum] = res;
}
int f(string n)
{
    ms(dp, -1); 
    s = n;
    return cal(0,0,0);
}
int check(string n)
{
    int sum = 0;
    rep(i,  sz(n)) sum += n[i]-'0';
    if(sum == x) return 1;
    return 0;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> a >> b >> x; 
    int ans = (f(b) - f(a) + check(a) + MOD) % MOD;
    cout << ans << "\n";
    return 0;
}