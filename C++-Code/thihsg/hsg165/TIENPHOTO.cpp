#include <bits/stdc++.h>
#define maxn 10000002
using namespace std;
int a[maxn+5]; 
void solve()
{
    for (int i=2;i*2<=maxn;i++)
    {
        for (int j=i*2;j<=maxn;j+=i) a[j]++; 
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    solve();
    int n,b;
    cin >> n >> b;
        int res = 0;
        for (int i = n; i <= b; i++)
        {
            if (a[i] == 2) res++;
        }
        cout << res << "\n";
    return 0;
}