#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    ull res = 0;
    cin >> n;
    if(n%2 == 1)
    {
        for(int i=1;i<=n;i+=2) res += 1LL*i*i;
    }
    else
    {
        for(int i=2;i<=n;i+=2) res += 1LL*i*i;
    }
    cout << res;
	return 0;
}