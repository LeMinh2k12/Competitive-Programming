#include <bits/stdc++.h>
using namespace std;
long long LCM(long long x,long long y)
{
    return x*y/__gcd(x,y);
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    vector<int> a(n+5);
    cin >> a[1];
    long long res = a[1];
    for(int i=2;i<=n;i++)
    {
        cin >> a[i];
        res = LCM(res,a[i]);
    }
    cout << res;
    return 0;
}