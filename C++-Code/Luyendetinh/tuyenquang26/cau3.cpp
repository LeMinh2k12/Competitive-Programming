/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, q, k;
map<int, int> cnt;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    vector<int> a(n);
    for (auto &x : a) {
        cin >> x;
        cnt[x]++;
    }
    while (q--) {
        cin >> k;
        cout << cnt[k] << '\n';
    }
    return 0;
}