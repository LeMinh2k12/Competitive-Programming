#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
vector<bool> p(maxn+5,1);
void solve()
{
    p[0] = p[1] = 0;
    for(int i=2;i*i<=maxn;i++)
    {
        if(p[i]) for(int j=i*i;j<=maxn;j+=i) p[j] = 0;
    }
}
int main()
{
    solve();
    int a,b,d=0;
    cin >> a >> b;
    if(b%2 == 1)
    {
        if(p[2+b]&&2+b<=a) cout << 1;
        else cout << 0;
    }
    else
    {
        if(p[2+b]&&2+b<=a) d++;
        for(int i=3;i<=a-b;i+=2)
        {
            if(p[i]&&p[i+b]) d++;
        }
        cout << d;
    }
	return 0;
}