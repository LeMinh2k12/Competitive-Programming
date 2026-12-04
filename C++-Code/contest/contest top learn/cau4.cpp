/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i) cin >> a[i];
        vector<int> dif(n + 2, 0);
        for (int k = 1; k <= n; ++k) 
        {
            long long l = 1LL * a[k] * k;
            if (l < n) {
                long long r = min((long long)n - 1, 1LL * a[k] * k + k - 1);
                dif[l]++;
                dif[r + 1]--;
            }
        }
        vector<int> p;
        int cur = 0;
        for (int i = 0; i < n; ++i) 
        {
            cur += dif[i];
            if (cur == 0) p.push_back(i);
        }
        int m = p.size();
        if (m == 0) 
        {
            cout << 1 << "\n";
            continue;
        }
        vector<int> pos(n + 2, m);
        int idx = 0;
        for (int i = 0; i <= n; ++i) 
        {
            while (idx < m && p[idx] < i) idx++;
            pos[i] = idx;
        }
        vector<int> max_l_at_r(m + 2, 0);
        int min_last = 0;
        for (int k = 1; k <= n; ++k) 
        {
            for (int v = 0; v < a[k]; ++v) 
            {
                long long L = 1LL * v * k;
                if (L >= n) continue;
                long long R = min((long long)n - 1, 1LL * v * k + k - 1);
                int l_idx = pos[L] + 1;
                int r_idx = pos[R + 1];
                if (l_idx <= r_idx) 
                {
                    max_l_at_r[r_idx] = max(max_l_at_r[r_idx], l_idx);
                    min_last = max(min_last, l_idx);
                }
            }
        }
        vector<int> low(m + 2, 0);
        for (int i = 2; i <= m + 1; ++i) low[i] = max(low[i - 1], max_l_at_r[i - 1]);
        vector<int> dp(m + 1, 0);
        vector<int> pref(m + 1, 0);
        dp[0] = 1;
        pref[0] = 1;
        for (int i = 1; i <= m; ++i) 
        {
            int L = low[i];
            int R = i - 1;
            if (L <= R) 
            {
                int val = pref[R];
                if (L > 0) val = (val - pref[L - 1] + MOD) % MOD;
                dp[i] = val;
            } 
            else dp[i] = 0;
            pref[i] = (pref[i - 1] + dp[i]) % MOD;
        }

        int ans = pref[m];
        if (min_last > 0) ans = (ans - pref[min_last - 1] + MOD) % MOD;
        cout << ans << "\n";
    }
    return 0;
}