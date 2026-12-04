#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t;
    cin >> t;
    while(t--)
    {
        double r,a,b;
        cin >> r >> a >> b;
        if(sqrt(a*a+b*b) <= 2*r) cout << "YES";
        else cout << "NO";
        cout << "\n";
    }
	return 0;
}