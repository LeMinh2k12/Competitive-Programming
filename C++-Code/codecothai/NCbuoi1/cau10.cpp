#include <bits/stdc++.h>
#define ll long long
#define maxn 1000005
#define fi first
#define se second
#define fii for(int i=1;i<=n;i++)
using namespace std;
bool check(int x)
{
    int sum = 0,tmp = x;
    while(tmp)
    {
        sum += tmp%10;
        tmp /= 10;
    }
    return (x%sum == 0);
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,t;
    cin >> n >> t;
    vector<int> a(n+5),b(n+5);
    b[0] = 0;
    fii 
    {
        cin >> a[i];
        if(check(a[i])) b[i] = b[i-1]+1;
        else b[i] = b[i-1];
    }
    while(t--)
    {
        int l,r;
        cin >> l >> r;
        cout << b[r]-b[l-1] << "\n";
    }
	return 0;
}