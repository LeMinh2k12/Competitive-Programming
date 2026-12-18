/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, n, res = 0;
vector<int> dp(5001, 1e9);

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> t;
    dp[0] = 0;
    dp[3] = dp[5] = 1;
    for (int i = 6; i <= 5000; i++) dp[i] = min ({dp[i], dp[i - 3] + 1, dp[i - 5] + 1});
    while (t--) {
        cin >> n;
        if (dp[n] == 1e9) cout << -1;
        else cout << dp[n];
        cout << '\n';
    }
    return 0;
}