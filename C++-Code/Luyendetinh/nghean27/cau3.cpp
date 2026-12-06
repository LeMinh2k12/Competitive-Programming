/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "THONGKE"
using namespace std;

int tt = 1, n, k, res, cur, mn, mx, l;

vector<int> a(200005);

void sub1() // k == 0 là bài toán tìm dãy co bằng nhau dài nhất
{
    cur = res = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] == a[i - 1]) cur++;
        else {
            res = max (res, cur);
            cur = 1;
        }
    }
    cout << max (res, cur); // calc max tránh TH dãy con cuối
}

void sub2() // 2 for mà triển
{
    res = cur = 1;
    for (int i = 0; i < n; i++) {
        mn = mx = a[i];
        cur = 1;
        for (int j = i + 1; j < n; j++) {
            mn = min (mn, a[j]);
            mx = max (mx, a[j]);
            if (mx - mn > k) break;
            res = max (res, j - i + 1);
        }
    }
    cout << res;
}

void sub3() // lợi dụng mulset luôn tăng ==> insert và erase thẳng
{
    cur = res = l = 0;
    multiset<int> st;
    for (int r = 0; r < n; r++) {
        st.insert(a[r]);
        while (*st.rbegin() - *st.begin() > k) {
            st.erase(st.find(a[l]));
            l++;
        }
        res = max (res, r - l + 1);
    }
    cout << res;
}

void solve()
{
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    if (!k) sub1();
    else if (n <= 2e3) sub2();
    else sub3();
    cout << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r")) {
        freopen(TASK ".inp", "r", stdin);
        freopen(TASK ".out", "w", stdout);
    }
    //cin >> tt;
    while (tt--) solve();
    return 0;
}
