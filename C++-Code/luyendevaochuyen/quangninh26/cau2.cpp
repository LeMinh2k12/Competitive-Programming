/**
 *    author:  Voidltz
**/
#include <bits/stdc++.h>

using namespace std;

int a[105][2], f[105][100005], n, m;

long long solve (int i, int w)
{
    if (i == n || !w) return 0;
    if (f[i][w] != -1) return f[i][w];
    long long res = solve (i + 1, w);
    if (w >= a[i][0]) res = max (res, a[i][1] + solve (i ,w - a[i][0]));
    return f[i][w] = res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    for (int i = 0; i < n; i++)  cin >> a[i][0] >> a[i][1];
    memset(f, -1, sizeof(f));
    cout << solve (0, m);
    return 0;
}
