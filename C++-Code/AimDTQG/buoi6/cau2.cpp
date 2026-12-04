#include <bits/stdc++.h>
#define fii for(int i=1;i<=n;i++)
using namespace std;
const int maxn = 2e5+5;
const int tmp = 17;
int n,q;
int f[tmp+1][maxn],a[maxn];
int solve(int x, int y)
{
    if(a[x] >= a[y]) return x;
    return y;
}
int cal(int l,int r)
{
    int k = 31-__builtin_clz(r-l+1);
    return solve(f[k][l],f[k][r-(1<<k)+1]);
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> q;
    fii cin >> a[i];
    fii f[0][i] = i;
    for(int i=1;(1<<i)<=n;i++)
    {
        for(int j=1;j+(1<<i)-1<=n;j++)
        {
            f[i][j] = solve(f[i-1][j],f[i-1][j+(1<<(i-1))]);
        }
    }
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        int p1 = cal(l,r);
        if(p1 < r&&a[cal(p1+1,r)] == a[p1]) cout << "kmv";
        else cout << p1;
        cout << '\n';
    }
    return 0;
}