#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
int main()
{
    int a,b;
    cin >> a >> b;
    ll res = a+b/3;
    if(b%3 != 0) res++;
    cout << res;
	return 0;
}