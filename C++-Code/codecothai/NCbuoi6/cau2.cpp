/* Cre by:LeMinh

================================================
       /〵_/〵                         /〵_/〵
       (˚ˎ 。7      MinhTryHard       (˚⩊。)
       |、˜〵       Never-Give-Up     〵>D<〵
       じしˍ,)ノ..                     じしˍ,)ノ
================================================

*/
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
int a[maxn];
ll P0W(ll y)
{
    ll res = 1;
    for(int i=1;i<=y;i++) res *= 3;
    return res;

}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    ll n,lt = 1,i = 0,k = 1;;
    cin >> n;
    while(lt*3 <= n)
    {
        lt *= 3;
        i++;
    }
    a[k++] = i;
    n -= lt;
    if(n == 0) 
    {
        cout << 1 << '\n' << i;
        return 0;
    }
    i--;
    while(i >= 0)
    {
        if(n-P0W(i) >= 0) 
        {
            n -= P0W(i);
            a[k++] = i;
        }
        i--;
    }
    sort(a+1,a+k);
    if(n == 0) 
    {
        cout << k-1 << '\n';
        for(int i=1;i<k;i++) cout << a[i] << " ";
        return 0;
    }
    cout << -1;
    return 0;
}
// Make with my ❤ pls AC

/*

     へ へ   ♡  /〵/、
    ૮^•༚•  ྀི)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/
