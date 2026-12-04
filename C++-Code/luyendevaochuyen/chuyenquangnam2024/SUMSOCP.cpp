#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[1000005],m=-1,k,s;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i] > m) m = a[i];
    }
    sort(a,a+n);
    k = sqrt(m);
    s = k*(k+1)*(2*k+1)/6;
    for(int i=0;i<n;i++)
    {
        if(i > 0&&a[i] == a[i-1])continue;
        ll r = sqrt(a[i]);
        if(r*r == a[i]) s -= a[i];
    }
    cout << s;
    return 0;
}