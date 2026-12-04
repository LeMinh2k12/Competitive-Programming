#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
int main()
{
    int n,m=9,i=1;
    cin >> n;
    int a[n+5];
    while(n)
    {
        if(n >= m)
        {
            a[i++] = m;
            n -= m;
            m--;
        }
        else
        {
            m--;
        }
    }
    sort(a+1,a+i);
    for(int j=1;j<i;j++) cout << a[j];
	return 0;
}