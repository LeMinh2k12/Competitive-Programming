#include <bits/stdc++.h>
#define int long long
using namespace std;
int LCM(int x,int y)
{
    return x*y/__gcd(x,y);
}
signed main()
{
    int a,b,c,d,e,f;
    cin >> a >> b >> c >> d >> e >> f;
    int bo = a+b+c,me = d+e+f;
    cout << LCM(bo,me);
    return 0;
}