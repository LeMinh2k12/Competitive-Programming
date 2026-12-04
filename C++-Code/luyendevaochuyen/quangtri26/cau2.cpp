/* Cre by:LeMinh

      Name of All OJ:_LeMinhVoid_VnxD
      Profile:leminhprofile.netlify.app

================================================
       /〵_/〵                        /〵_/〵
       (˚ˎ 。7      MinhTryHard      (˚⩊。)
       |、˜〵       Never-Give-Up     〵>D<〵
       じしˍ,)ノ..                     じしˍ,)ノ
================================================

*/

#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
#pragma GCC optimize("Ofast")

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
#define cint readInt()
#define cll readLL()
#define out(x) writeInt(x)
#define el putchar_unlocked('\n')
#define cach putchar_unlocked(' ')
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;

#if defined(_WIN32) || defined(_WIN64)
    #define getchar_unlocked _getchar_nolock
    #define putchar_unlocked _putchar_nolock
    #define fputs_unlocked fputs
#elif defined(__linux__)

#elif defined(__APPLE__) || defined(__MACH__)
    #define getchar_unlocked getchar
    #define putchar_unlocked putchar
    #define fputs_unlocked fputs
#else
    #define getchar_unlocked getchar
    #define putchar_unlocked putchar
    #define fputs_unlocked fputs
#endif

inline __attribute__((always_inline)) int readInt() {
    int x = 0; bool neg = false; char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked()) if (c == '-') neg = true;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked()) x = (x << 3) + (x << 1) + (c - '0');
    return neg ? -x : x;
}

inline __attribute__((always_inline)) void writeInt(ll n) {
    if (n < 0) { putchar_unlocked('-'); n = -n; }
    if (n == 0) { putchar_unlocked('0'); return; }
    char buf[20]; int i = 19; buf[i] = '\0';
    while (n > 0) { buf[--i] = (n % 10) + '0'; n /= 10; }
    fputs_unlocked(&buf[i], stdout);    
}

inline __attribute__((always_inline)) ll readLL() {
    ll x = 0; bool neg = false; char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked()) if (c == '-') neg = true;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked()) x = (x << 3) + (x << 1) + (c - '0');
    return neg ? -x : x;
}
int res = 0;
string s,tmp = "";
vector<pair<int,pair<string,bool>>> a(6e4+5);
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("TASK.INP", "r")) {
        freopen("TASK.INP", "r", stdin);
        freopen("TASK.OUT", "w", stdout);
    }
    getline(cin,s);
    for(int i=0;i<sz(s);i++)
    {
        if(s[i] == ' ')
        {
            tmp = "";
            while(s[i] == ' ')
            {            
                tmp += s[i];
                i++;
            }
            a[i].se.fi = tmp;
        }
    }
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/