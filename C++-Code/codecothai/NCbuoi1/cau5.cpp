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
    if(a%2==1) a++;
    if(b%2==1) b--;
    cout << (b-a)/2+1;
	return 0;
}