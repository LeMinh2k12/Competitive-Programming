/*
    *** Author: Tourist
*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int MAXN = 200005;
const long long INF = 4e18;
const long long SCALE = 2520LL;

int n, k;
long long a[MAXN];
long long ascaled[MAXN];
long long g[MAXN];
int cnt[MAXN];
int par[MAXN];

long long st_a[MAXN];
long long st_g[MAXN];
int st_cnt[MAXN];
int st_j[MAXN];
long long st_ans_g[MAXN];
int st_ans_cnt[MAXN];
int st_ans_j[MAXN];

int l_bound[MAXN], r_bound[MAXN];
int l_seg[MAXN], r_seg[MAXN];
int pref1[MAXN], pref2[MAXN];
long long dp_buf1[MAXN], dp_buf2[MAXN];

void run_wqs_fast_max(long long lam)
{
    int top = 0;
    g[0] = 0;
    cnt[0] = 0;
    for (int i = 1; i <= n; i++) {
        long long val = ascaled[i];
        long long best_g = g[i - 1];
        int best_cnt = cnt[i - 1];
        while (top > 0 && st_a[top] <= val) {
            long long og = st_g[top];
            int oc = st_cnt[top];
            top--;
            if (og < best_g || (og == best_g && oc > best_cnt)) {
                best_g = og;
                best_cnt = oc;
            }
        }
        long long cur_g = best_g + val - lam;
        int cur_cnt = best_cnt + 1;
        if (top > 0) {
            long long pg = st_ans_g[top];
            int pc = st_ans_cnt[top];
            if (pg < cur_g || (pg == cur_g && pc > cur_cnt)) {
                cur_g = pg;
                cur_cnt = pc;
            }
        }
        top++;
        st_a[top] = val;
        st_g[top] = best_g;
        st_cnt[top] = best_cnt;
        st_ans_g[top] = cur_g;
        st_ans_cnt[top] = cur_cnt;
        g[i] = cur_g;
        cnt[i] = cur_cnt;
    }
}

void run_wqs(long long lam, int split_idx, bool trace)
{
    int top = 0;
    g[0] = 0;
    cnt[0] = 0;
    if (!trace) {
        for (int i = 1; i <= n; i++) {
            bool tie_max = (i <= split_idx);
            long long val = ascaled[i];
            long long best_g = g[i - 1];
            int best_cnt = cnt[i - 1];
            while (top > 0 && st_a[top] <= val) {
                long long og = st_g[top];
                int oc = st_cnt[top];
                top--;
                if (og < best_g || (og == best_g && (tie_max ? (oc > best_cnt) : (oc < best_cnt)))) {
                    best_g = og;
                    best_cnt = oc;
                }
            }
            long long cur_g = best_g + val - lam;
            int cur_cnt = best_cnt + 1;
            if (top > 0) {
                long long pg = st_ans_g[top];
                int pc = st_ans_cnt[top];
                if (pg < cur_g || (pg == cur_g && (tie_max ? (pc > cur_cnt) : (pc < cur_cnt)))) {
                    cur_g = pg;
                    cur_cnt = pc;
                }
            }
            top++;
            st_a[top] = val;
            st_g[top] = best_g;
            st_cnt[top] = best_cnt;
            st_ans_g[top] = cur_g;
            st_ans_cnt[top] = cur_cnt;
            g[i] = cur_g;
            cnt[i] = cur_cnt;
        }
        return;
    }
    par[0] = 0;
    for (int i = 1; i <= n; i++) {
        bool tie_max = (i <= split_idx);
        long long val = ascaled[i];
        long long best_g = g[i - 1];
        int best_cnt = cnt[i - 1];
        int best_j = i - 1;
        while (top > 0 && st_a[top] <= val) {
            long long og = st_g[top];
            int oc = st_cnt[top];
            int oj = st_j[top];
            top--;
            if (og < best_g || (og == best_g && (tie_max ? (oc > best_cnt) : (oc < best_cnt)))) {
                best_g = og;
                best_cnt = oc;
                best_j = oj;
            }
        }
        long long cur_g = best_g + val - lam;
        int cur_cnt = best_cnt + 1;
        int cur_j = best_j;
        if (top > 0) {
            long long pg = st_ans_g[top];
            int pc = st_ans_cnt[top];
            int pj = st_ans_j[top];
            if (pg < cur_g || (pg == cur_g && (tie_max ? (pc > cur_cnt) : (pc < cur_cnt)))) {
                cur_g = pg;
                cur_cnt = pc;
                cur_j = pj;
            }
        }
        top++;
        st_a[top] = val;
        st_g[top] = best_g;
        st_cnt[top] = best_cnt;
        st_j[top] = best_j;
        st_ans_g[top] = cur_g;
        st_ans_cnt[top] = cur_cnt;
        st_ans_j[top] = cur_j;
        g[i] = cur_g;
        cnt[i] = cur_cnt;
        par[i] = cur_j;
    }
}

void extract_pref(int* p_arr)
{
    for (int i = 0; i <= n; i++) p_arr[i] = 0;
    for (int cur = n; cur > 0; cur = par[cur]) p_arr[cur] = 1;
    for (int i = 1; i <= n; i++) p_arr[i] += p_arr[i - 1];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("ROBOT.inp", "r", stdin);
    freopen("ROBOT.out", "w", stdout);
    cin >> n >> k;
    long long mx_a = 0, sum_a = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        mx_a = max(mx_a, a[i]);
        sum_a += a[i];
    }
    if (k == 1) {
        cout << mx_a;
        return 0;
    }
    if (k == n) {
        cout << sum_a;
        return 0;
    }
    bool inc = true, dec = true;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i + 1]) inc = false;
        if (a[i] < a[i + 1]) dec = false;
    }
    if (inc) {
        long long ans = a[n];
        for (int i = 1; i < k; i++) ans += a[i];
        cout << ans;
        return 0;
    }
    if (dec) {
        long long ans = a[1];
        for (int i = n - k + 2; i <= n; i++) ans += a[i];
        cout << ans;
        return 0;
    }

    int m = n - k;
    if (1LL * k * (m + 1) <= 80000000LL) {
        for (int s = 0; s < k; s++) {
            l_bound[s] = 0;
            r_bound[s] = m;
        }
    } else {
        long long mx_as = 0;
        for (int i = 1; i <= n; i++) {
            ascaled[i] = a[i] * SCALE;
            mx_as = max(mx_as, ascaled[i]);
        }
        long long lo = 0, hi = mx_as + 1;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            run_wqs_fast_max(mid);
            if (cnt[n] >= k) hi = mid;
            else lo = mid + 1;
        }
        int c1, c2;
        run_wqs(lo, 0, true);
        if (cnt[n] == k) {
            cout << (g[n] + lo * k) / SCALE;
            return 0;
        }
        if (cnt[n] < k) {
            int c_min = cnt[n];
            extract_pref(pref1);
            run_wqs(lo, n, true);
            int c_max = cnt[n];
            if (c_max == k) {
                cout << (g[n] + lo * k) / SCALE;
                return 0;
            }
            if (c_max - c_min <= 200) {
                c1 = c_min;
                c2 = c_max;
                extract_pref(pref2);
            } else {
                int s_lo = 0, s_hi = n;
                while (s_lo < s_hi) {
                    int s_mid = s_lo + (s_hi - s_lo) / 2;
                    run_wqs(lo, s_mid, false);
                    if (cnt[n] >= k) s_hi = s_mid;
                    else s_lo = s_mid + 1;
                }
                run_wqs(lo, s_lo, true);
                c2 = cnt[n];
                if (c2 == k) {
                    cout << (g[n] + lo * k) / SCALE;
                    return 0;
                }
                extract_pref(pref2);

                run_wqs(lo, s_lo - 1, true);
                c1 = cnt[n];
                if (c1 == k) {
                    cout << (g[n] + lo * k) / SCALE;
                    return 0;
                }
                extract_pref(pref1);
            }
        } else {
            c2 = cnt[n];
            extract_pref(pref2);

            run_wqs(lo - 1, n, true);
            c1 = cnt[n];
            if (c1 == k) {
                cout << (g[n] + (lo - 1) * k) / SCALE;
                return 0;
            }
            extract_pref(pref1);
        }

        int b = min(260, max(135, 2 * (c2 - c1) + 35));
        long long d1 = max(1, k - c1);
        long long d2 = max(1, c2 - k);
        for (int i = 1; i <= n; i++) {
            int min_v = max(1, k - (n - i));
            int max_v = min(i, k);
            int lo_ci = min(pref1[i], pref2[i]);
            int hi_ci = max(pref1[i], pref2[i]);
            int interp_c = (int)((d2 * pref1[i] + d1 * pref2[i]) / (d1 + d2));
            int l = lo_ci - b;
            int r = hi_ci + b;
            if (r - l > 560) {
                l = interp_c - 280;
                r = interp_c + 280;
            }
            l_seg[i] = max(min_v, min(max_v, l));
            r_seg[i] = min(max_v, max(min_v, r));
        }
        for (int i = 1; i <= n; i++) {
            l_seg[i] = max(l_seg[i], l_seg[i - 1]);
            r_seg[i] = max(r_seg[i], l_seg[i]);
        }
        for (int i = n - 1; i >= 1; i--) {
            r_seg[i] = min(r_seg[i], r_seg[i + 1]);
            l_seg[i] = min(l_seg[i], r_seg[i]);
        }

        int pl = 1, pr = 1;
        for (int s = 1; s <= k; s++) {
            while (pl <= n && r_seg[pl] < s) pl++;
            while (pr <= n && l_seg[pr] <= s) pr++;
            int inv_l = max(s, min(s + m, pl));
            int inv_r = max(inv_l, min(s + m, pr - 1));
            l_bound[s - 1] = inv_l - s;
            r_bound[s - 1] = inv_r - s;
        }
        for (int s = 1; s < k; s++) l_bound[s] = max(l_bound[s], l_bound[s - 1]);
        for (int s = k - 2; s >= 0; s--) r_bound[s] = min(r_bound[s], r_bound[s + 1]);
        l_bound[k - 1] = min(l_bound[k - 1], m);
        r_bound[k - 1] = m;
    }

    long long* dp = dp_buf1;
    long long* ndp = dp_buf2;
    int l_prev = l_bound[0], r_prev = r_bound[0];
    long long mx = 0;
    for (int e = 0; e <= r_prev; e++) {
        mx = max(mx, a[e + 1]);
        if (e >= l_prev) dp[e] = mx;
    }
    for (int s = 2; s <= k; s++) {
        int l_cur = l_bound[s - 1], r_cur = r_bound[s - 1];
        int top = 0;
        for (int e = l_prev; e <= r_cur; e++) {
            long long val = a[s + e];
            long long min_dp = (e <= r_prev) ? dp[e] : INF;
            while (top > 0 && st_a[top] <= val) {
                min_dp = min(min_dp, st_g[top]);
                top--;
            }
            top++;
            st_a[top] = val;
            st_g[top] = min_dp;
            long long cur_ans = (min_dp >= INF) ? INF : (min_dp + val);
            if (top > 1) cur_ans = min(cur_ans, st_ans_g[top - 1]);
            st_ans_g[top] = cur_ans;
            if (e >= l_cur) ndp[e] = cur_ans;
        }
        swap(dp, ndp);
        l_prev = l_cur;
        r_prev = r_cur;
    }
    cout << dp[m];
    return 0;
}