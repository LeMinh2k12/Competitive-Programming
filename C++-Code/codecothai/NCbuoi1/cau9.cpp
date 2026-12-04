#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
bool SNT(ll x)
{
    if(x < 2) return false;
    for(ll i=2;i*i<=x;i++)
    {
        if(x%i == 0) return false;
    }
    return true;
}
int main()
{
    int n,d=0;
    cin >> n;
    while(n--)
    { 
        ll a,b;
        cin >> a >> b;
        if(a != 0) 
        {
            ll num = -b;
            if(num%a == 0) 
            {
                ll x = num/a;
                if(x > 0&&SNT(x)) d++;
            }
        }
    }
    cout << d;
	return 0;
}