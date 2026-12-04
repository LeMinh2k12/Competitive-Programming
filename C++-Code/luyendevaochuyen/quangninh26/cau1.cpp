/**
 *    author:  Voidltz
**/
#include <bits/stdc++.h>

using namespace std;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    int a[n];
    vector<int> f(n, 1);
    for (int &x : a) cin >> x;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            if (a[j] < a[i]) f[i] = max (f[i], f[j] + 1);
        }
    }
    cout << *max_element(f.begin(), f.end());
    return 0;
}
