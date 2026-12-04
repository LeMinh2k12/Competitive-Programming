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

struct sgt 
{
    int n;
    vector<int> mx, lz;
    void init(int n_) 
    {
        n = n_;
        mx.assign(4*max(n,1),0);
        lz.assign(4*max(n,1),0);
    }
    void xay(int v,int gt) 
    {
        mx[v] += gt;
        lz[v] += gt;
    }
    void dwn(int v) 
    {
        if(lz[v] != 0) 
        {
            xay(v*2,lz[v]);
            xay(v*2+1,lz[v]);
            lz[v] = 0;
        }
    }
    void up(int v,int l,int r,int ql,int qr,int gt) 
    {
        if(qr < l||r < ql||ql > qr) return;
        if(ql <= l&&r <= qr) 
        {
            xay(v,gt);
            return;
        }
        dwn(v);
        int mid = (l+r)/2;
        up(v*2,l,mid,ql,qr,gt);
        up(v*2+1,mid+1,r,ql,qr,gt);
        mx[v] = max(mx[v*2],mx[v*2+1]);
    }
    void up(int ql,int qr,int gt) 
    {
        if(n <= 0) return;
        up(1,0,n-1,ql,qr,gt);
    }
    int queryMax() 
    {
        if(n > 0) return mx[1];
        else return 0;
    }
};

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    if (fopen("darkarea.INP", "r")) {
        freopen("darkarea.INP", "r", stdin);
        freopen("darkarea.OUT", "w", stdout);
    }
    int n = cint;
    vector<int> x1(n+5),y1(n+5),x2(n+5),y2(n+5),ys; 
    ys.reserve(2*n+10);
    fii 
    {
        int i0 = i-1;
        x1[i0] = cint;
        y1[i0] = cint;
        x2[i0] = cint;
        y2[i0] = cint;
        ys.pb(y1[i0]);
        ys.pb(y2[i0]);
    }
    sort(all(ys));
    ys.erase(unique(all(ys)), ys.end());
    int m = sz(ys),segSize = max(m-1,0);
    vector<tuple<ll,ll,ll,ll>> et;
    et.reserve(2*n);
    auto lower = [&](int val) -> int 
    {
        return (int)(lower_bound(all(ys),val)-ys.begin());
    };
    rep(i, n) 
    {
        int lw = lower(y1[i]),hg = lower(y2[i])-1,slw = lw,shg = lower(y2[i])-1;
        if (slw > shg) continue;
        et.pb(make_tuple((ll)x1[i], (ll)+1, (ll)slw, (ll)shg));
        et.pb(make_tuple((ll)x2[i], (ll)-1, (ll)slw, (ll)shg));
    }
    sort(all(et));
    sgt st;
    st.init(segSize);
    ll ans = 0;
    int m_ev = sz(et),idx = 0;
    while(idx < m_ev) 
    {
        ll curX = get<0>(et[idx]);
        int j = idx;
        while(j < m_ev&&get<0>(et[j]) == curX) 
        {
            st.up((int)get<2>(et[j]),(int)get<3>(et[j]),(int)get<1>(et[j]));
            ++j;
        }
        ans = max(ans,(ll)st.queryMax());
        idx = j;
    }
    out(ans);
    return 0;
}
// Make with my ❤ pls AC

/*

      へ へ   ♡ /、/、
    ૮^•༚•  ྀ)     ('ᆽ'7
    / ⁻  ៸|      |、⁻〵
乀 ( ˍ,ل ل      じしˍ,)ノ

*/