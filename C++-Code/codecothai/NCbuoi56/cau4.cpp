/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int cnt = 0;
long long n, k, res = 0;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> k;
    vector<int> a(n);
    for (auto &x : a) cin >> x;
    for (int i = 0; i < n; i++)
    {
        cnt = 0;
        for (int j = i; j < n; j++)
        {
            if (a[j] & 1) cnt++;
            if (cnt == k) res++;
            if (cnt > k) break;
        }
    }
    
    cout << res;
    return 0;
}
