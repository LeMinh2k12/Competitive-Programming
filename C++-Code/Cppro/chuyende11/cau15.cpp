/**
 * author: Lee Min
**/

#define TURBO_SIMD      
#define FAST_ALLOC     

#pragma GCC optimize("O3,unroll-loops")
#if defined(TURBO_SIMD) && defined(__GNUC__) && !defined(__clang__) && defined(__x86_64__)
    #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma")
#endif

#include <bits/stdc++.h>
#ifdef _WIN32
    #include <io.h>
#else
    #include <unistd.h>
#endif
#ifdef __linux__
    #include <sys/mman.h>
    #include <sys/stat.h>
#endif
#ifdef __linux__
    #include <sys/mman.h>
    #include <sys/stat.h>
    #include <unistd.h>
#endif
#ifdef __GNUC__
    #include <ext/pb_ds/assoc_container.hpp>
    using namespace __gnu_pbds;
#endif

using namespace std;

using ll  = long long;
using ull = unsigned long long;
using u32 = unsigned int;

#define TASK "TASK"
constexpr int maxn  = 1e6 + 5;
constexpr int inf   = 1e9 + 7;
constexpr ll  infll = 1e18 + 7;

#if defined(__GNUC__) || defined(__clang__)
    #define LIKELY(x)   __builtin_expect(!!(x), 1)
    #define UNLIKELY(x) __builtin_expect(!!(x), 0)
    #define INLINE      __attribute__((always_inline)) inline
#else
    #define LIKELY(x)   (x)
    #define UNLIKELY(x) (x)
    #define INLINE      inline
#endif

#ifdef FAST_ALLOC
constexpr size_t ALLOC_BUF_SIZE = 160 << 20; 
alignas(16) static char allocBuf[ALLOC_BUF_SIZE];
static size_t allocPos = 0;

void *operator new(size_t n) {
    n = (n + 15) & ~size_t(15);
    if (LIKELY(allocPos + n <= ALLOC_BUF_SIZE)) {
        void *p = allocBuf + allocPos;
        allocPos += n;
        return p;
    }
    return malloc(n);
}
void operator delete(void *) noexcept {}
void operator delete(void *, size_t) noexcept {}
void operator delete[](void *) noexcept {}
void operator delete[](void *, size_t) noexcept {}
#endif

namespace FastIO {
    constexpr size_t BUF_SIZE = 1 << 20;
    char inBuf[BUF_SIZE];
    const char *inPtr = inBuf, *inEnd = inBuf;
    bool inited = 0, useMmap = 0;

    char outBuf[BUF_SIZE];
    char *outPtr = outBuf, *const outEnd = outBuf + BUF_SIZE;

    static constexpr char DIGITS[201] =
        "0001020304050607080910111213141516171819"
        "2021222324252627282930313233343536373839"
        "4041424344454647484950515253545556575859"
        "6061626364656667686970717273747576777879"
        "8081828384858687888990919293949596979899";

int refill() {
        if (UNLIKELY(!inited)) {
            inited = 1;
#ifdef __linux__
            struct stat st;
            if (fstat(fileno(stdin), &st) == 0 && S_ISREG(st.st_mode) && st.st_size > 0) {
                void *p = mmap(nullptr, st.st_size, PROT_READ, MAP_PRIVATE, fileno(stdin), 0);
                if (p != MAP_FAILED) {
                    inPtr = static_cast<const char *>(p);
                    inEnd = inPtr + st.st_size;
                    useMmap = 1;
                    return static_cast<unsigned char>(*inPtr++);
                }
            }
#endif
        }
        if (UNLIKELY(useMmap)) return EOF;
#ifdef _WIN32
        int n = _read(_fileno(stdin), inBuf, BUF_SIZE);
#else
        ssize_t n = read(fileno(stdin), inBuf, BUF_SIZE);
#endif
        if (UNLIKELY(n <= 0)) return EOF;
        inPtr = inBuf;
        inEnd = inBuf + n;
        return static_cast<unsigned char>(*inPtr++);
    }

    INLINE int gc() {
        if (UNLIKELY(inPtr == inEnd)) return refill();
        return static_cast<unsigned char>(*inPtr++);
    }

    INLINE void flush() {
        if (outPtr != outBuf) {
            fwrite(outBuf, 1, outPtr - outBuf, stdout);
            outPtr = outBuf;
        }
    }

    INLINE void pc(char c) {
        if (UNLIKELY(outPtr == outEnd)) flush();
        *outPtr++ = c;
    }

    template <typename T>
    INLINE bool readInt(T &x) {
        int c = gc();
        while (c <= ' ') {
            if (UNLIKELY(c == EOF)) return 0;
            c = gc();
        }
        bool neg = 0;
        if (c == '-') { neg = 1; c = gc(); }
        ull u = 0;
        while (c >= '0' && c <= '9') {
            u = u * 10 + (c - '0');
            c = gc();
        }
        x = neg ? static_cast<T>(0ULL - u) : static_cast<T>(u);
        return 1;
    }

    INLINE bool readChar(char &ch) {
        int c = gc();
        while (c <= ' ') {
            if (UNLIKELY(c == EOF)) return 0;
            c = gc();
        }
        ch = static_cast<char>(c);
        return 1;
    }

    INLINE bool readStr(string &s) {
        s.clear();
        int c = gc();
        while (c <= ' ') {
            if (UNLIKELY(c == EOF)) return 0;
            c = gc();
        }
        while (c > ' ') {
            s.push_back(static_cast<char>(c));
            c = gc();
        }
        return 1;
    }

    template <typename T>
    INLINE void writeInt(T n) {
        if (UNLIKELY(outEnd - outPtr < 32)) flush();
        ull u;
        if (n < 0) {
            *outPtr++ = '-';
            u = 0ULL - static_cast<ull>(n);
        } else {
            u = static_cast<ull>(n);
        }
        char tmp[24];
        int i = 24;
        while (u >= 100) {
            const u32 r = static_cast<u32>((u % 100) * 2);
            u /= 100;
            tmp[--i] = DIGITS[r + 1];
            tmp[--i] = DIGITS[r];
        }
        if (u >= 10) {
            const u32 r = static_cast<u32>(u * 2);
            tmp[--i] = DIGITS[r + 1];
            tmp[--i] = DIGITS[r];
        } else {
            tmp[--i] = static_cast<char>('0' + u);
        }
        const int len = 24 - i;
        memcpy(outPtr, tmp + i, len);
        outPtr += len;
    }

    INLINE void writeStr(const char *s, size_t len) {
        if (UNLIKELY(static_cast<size_t>(outEnd - outPtr) < len)) flush();
        if (UNLIKELY(len >= BUF_SIZE)) {
            fwrite(s, 1, len, stdout);
            return;
        }
        memcpy(outPtr, s, len);
        outPtr += len;
    }

    struct FastIn {
        bool ok = 1;
        explicit operator bool() const { return ok; }
        void tie(void *) {}

        INLINE FastIn &operator>>(int &x)       { ok = readInt(x); return *this; }
        INLINE FastIn &operator>>(ll &x)        { ok = readInt(x); return *this; }
        INLINE FastIn &operator>>(u32 &x)       { ok = readInt(x); return *this; }
        INLINE FastIn &operator>>(ull &x)       { ok = readInt(x); return *this; }
        INLINE FastIn &operator>>(short &x)     { ok = readInt(x); return *this; }
        INLINE FastIn &operator>>(char &c)      { ok = readChar(c); return *this; }
        INLINE FastIn &operator>>(string &s)    { ok = readStr(s); return *this; }
        INLINE FastIn &operator>>(double &d)    { string s; ok = readStr(s); if (ok) d = stod(s); return *this; }
        INLINE FastIn &operator>>(long double &d) { string s; ok = readStr(s); if (ok) d = stold(s); return *this; }
    } fin;

    struct FastOut {
        int prec = 6;
        void tie(void *) {}
        int precision(int p) { int old = prec; prec = p; return old; }

        INLINE FastOut &operator<<(int x)          { writeInt(x); return *this; }
        INLINE FastOut &operator<<(ll x)           { writeInt(x); return *this; }
        INLINE FastOut &operator<<(u32 x)          { writeInt(x); return *this; }
        INLINE FastOut &operator<<(ull x)          { writeInt(x); return *this; }
        INLINE FastOut &operator<<(short x)        { writeInt(x); return *this; }
        INLINE FastOut &operator<<(char c)         { pc(c); return *this; }
        INLINE FastOut &operator<<(const char *s)  { writeStr(s, strlen(s)); return *this; }
        INLINE FastOut &operator<<(const string &s){ writeStr(s.data(), s.size()); return *this; }
        INLINE FastOut &operator<<(double d) {
            char buf[64];
            int len = snprintf(buf, sizeof(buf), "%.*f", prec, d);
            if (len > 0) writeStr(buf, len);
            return *this;
        }
        INLINE FastOut &operator<<(long double d) {
            char buf[80];
            int len = snprintf(buf, sizeof(buf), "%.*Lf", prec, d);
            if (len > 0) writeStr(buf, len);
            return *this;
        }
    } fout;

    struct Flusher { ~Flusher() { flush(); } } flusher;
}

#define cin  FastIO::fin
#define cout FastIO::fout
#define endl '\n'

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

INLINE ll     randInt(ll l, ll r)          { return uniform_int_distribution<ll>(l, r)(rng); }
INLINE ull    randUll(ull l, ull r)        { return uniform_int_distribution<ull>(l, r)(rng); }
INLINE double randReal(double l, double r) { return uniform_real_distribution<double>(l, r)(rng); }

#ifdef __GNUC__
struct SplitMix64 {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = rng();
        return splitmix64(x + FIXED_RANDOM);
    }
};
template <typename K, typename V> using fast_map = gp_hash_table<K, V, SplitMix64>;
template <typename K>             using fast_set = gp_hash_table<K, null_type, SplitMix64>;
#endif

struct FastMod {
    ull b, m;
    explicit FastMod(ull mod) : b(mod) {
#ifdef __SIZEOF_INT128__
        m = (mod <= 1) ? 0 : static_cast<ull>(((__uint128_t(1) << 64)) / mod);
#else
        m = 0;
#endif
    }
    INLINE ull reduce(ull a) const {
#ifdef __SIZEOF_INT128__
        if (UNLIKELY(b <= 1)) return 0;
        ull q = static_cast<ull>((__uint128_t(m) * a) >> 64);
        ull r = a - q * b;
        return r >= b ? r - b : r;
#else
        return a % b;
#endif
    }
};

template <typename T> INLINE bool chmin(T &a, const T &b) { return b < a ? (a = b, 1) : 0; }
template <typename T> INLINE bool chmax(T &a, const T &b) { return a < b ? (a = b, 1) : 0; }

INLINE ull mulMod(ull a, ull b, ull mod) {
#ifdef __SIZEOF_INT128__
    return static_cast<ull>((__uint128_t(a) * b) % mod);
#else
    ull res = 0;
    a %= mod;
    while (b) {
        if (b & 1) res = (res >= mod - a) ? (res - (mod - a)) : (res + a);
        a = (a >= mod - a) ? (a - (mod - a)) : (a + a);
        b >>= 1;
    }
    return res;
#endif
}

INLINE ull ltnn(ull a, ull n, ull MOD) {
    ull res = 1;
    a %= MOD;
    while (n) {
        if (n & 1) res = mulMod(res, a, MOD);
        a = mulMod(a, a, MOD);
        n >>= 1;
    }
    return res;
}

bool check(ull n) 
{
    if (n < 2) return 0;
    if (n == 2 || n == 3 || n == 5) return 1;
    if ((n & 1) == 0 || n % 3 == 0 || n % 5 == 0) return 0;
    int s = __builtin_ctzll(n - 1);
    ull d = (n - 1) >> s;
    for (ull a : {2ULL, 325ULL, 9375ULL, 28178ULL, 450775ULL, 9780504ULL, 1795265022ULL}) // 2, 13, 23, 1662803 to 1e12
    {
        if (a % n == 0) continue;
        ull x = ltnn(a, d, n);
        if (x == 1 || x == n - 1) continue;
        bool ok = 1;
        for (int r = 1; r < s; ++r) 
        {
            x = mulMod(x, x, n);
            if (x == n - 1) {
                ok = 0;
                break;
            }
        }
        if (ok) return 0;
    }
    return 1;
}

bitset<maxn + 5> p;
vector<int> pr;
int uoc[maxn + 5];

void pre() 
{
    p.set();
    p[0] = p[1] = 0;
    for (int i = 2; 1LL * i * i <= maxn; ++i) 
    {
        if (p[i]) 
        {
            for (int j = i * i; j <= maxn; j += i) p[j] = 0;
        }
    }
    pr.push_back(2);
    for (int i = 3; i <= maxn; i += 2) 
    {
        if (p[i]) pr.push_back(i);
    }
}

void cp() 
{
    fill(uoc + 1, uoc + maxn + 1, 1);
    for (int i = 2; i <= maxn; ++i) 
    {
        for (int j = i; j <= maxn; j += i) ++uoc[j];
    }
}

char c;
int tt = 1, n, m, t, k, l, r, d1, d2, mx, cn, cm;

void solve() 
{
    cin >> n >> m;
    cn = n;
    cm = m;
    d1 = d2 = 0;
    mx = -1e9;
    vector<vector<int>> a(n, vector<int>(m, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++) cin >> a[i][j];
    }
    cin >> t;
    while (t--)
    {
        cin >> c >> k;
        if (c == 'H' || c == 'h') // ngang => l đi lên, r đi xuông
        {
            l = k - 1;
            r = k;
            while (l >= 0 && r < cn)
            {
                for (int i = 0; i < cm; i++) 
                {
                    a[l][i] += a[r][i];
                    a[r][i] = 0; // set sau cộng cho dễ
                }
                l--;
                r++;
            }
            if (r < cn) // vẫn thừa
            {
                reverse(a.begin() + r, a.begin() + cn);
                rotate(a.begin(), a.begin() + r, a.begin() + cn);
            }
            int ncn = max(k, cn - k);
            for (int j = ncn; j < cn; j++)
            {
                for (int i = 0; i < cm; i++) a[j][i] = 0;
            }
            cn = ncn;
        }
        else  // dọc ==> l sang <- r sang ->
        {
            l = k - 1;
            r = k;
            while (l >= 0 && r < cm)
            {
                for (int i = 0; i < cn; i++)
                {
                    a[i][l] += a[i][r];
                    a[i][r] = 0;
                }
                l--;
                r++;
            }
            if (r < cm) // vẫn thừa
            {
                for (int i = 0; i < cn; i++)
                {
                    reverse(a[i].begin() + r, a[i].begin() + cm);
                    rotate(a[i].begin(), a[i].begin() + r, a[i].begin() + cm);
                }
            }
            int ncm = max(k, cm - k);
            for (int j = ncm; j < cm; j++)
            {
                for (int i = 0; i < cn; i++) a[i][j] = 0;
            }
            cm = ncm;
        }
    }
    d1 = cn;
    d2 = cm;
    for (int i = 0; i < d1; i++)
    {
        //if (a[i][0]) d1++; // vì gập thế nên 100% a[i][0] ph tồn tại gtri
        for (int j = 0; j < d2; j++)
        {
            //if (i == 0 && a[i][j]) d2++; // chỉ xét hàng 1 tránh lập
            mx = max(mx, a[i][j]);
        }
    }
    cout << d1 << ' ' << d2 << '\n';
    for (int i = 0; i < d1; i++)
    {
        for (int j = 0; j < d2; j++) cout << a[i][j] << (j + 1 == d2 ? "" : " ");
        cout << '\n';
    }
    cout << mx << '\n';
}

int main() 
{
    if (FILE *f = fopen(TASK ".inp", "r")) 
    {
        fclose(f);
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    auto timeStart = chrono::steady_clock::now();
    //cin >> tt;
    while (tt--) solve();
    FastIO::flush();
    auto timeEnd = chrono::steady_clock::now();
    double elapsedMs = chrono::duration<double, milli>(timeEnd - timeStart).count();
    cerr << "\n[Time: " << fixed << setprecision(3) << elapsedMs << " ms]\n";
    return 0;
}
