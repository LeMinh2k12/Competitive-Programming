/* Cre by:LeMinh
      Skid,copy/paste code = tuất
           Author: LeMinh

      Name of All OJ:_LeMinhVoid_VnxD
      Profile:leminhprofile.netlify.app

================================================
       /〵_/〵                        /〵_/〵
       (˚ˎ 。7      MinhTryHard      (˚⩊。)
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
int a[maxn+5];
bool tnkp(int l,int r,int x)
{
    while(l <= r)
    {
        int mid = (l+r)/2;
        if(a[mid] == x) return 1;
        if(a[mid] < x) l = mid+1;
        else r = mid-1;
    }
    return 0;
}
int up(int l,int r,int x)
{
    int ans = 0;
    while(l <= r)
    {
        int mid = (l+r)/2;
        if(a[mid] > x)
        {
            ans = mid;
            r = mid-1; 
        }
        else l = mid+1;
    }
    return ans;
}
int lower(int l,int r,int x)
{
    int ans = 0;
    while(l <= r)
    {
        int mid = (l+r)/2;
        if(a[mid] >= x)
        {
            ans = mid;
            r = mid-1; 
        }
        else l = mid+1;
    }
    return ans;
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    int n,x;
    cin >> n >> x;
    fii cin >> a[i];
    //if(tnkp(1,n,3)) cout << "Skid";
    //else cout << "vibe";
    cout << lower(1,n,x);
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/