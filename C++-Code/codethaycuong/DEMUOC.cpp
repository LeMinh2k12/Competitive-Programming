#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    long long n;
    cin >> n;
    int d=0;
    for(long long i=1;i*i<=n;i++)
    {
        if(n%i==0) d+=2;
    }
    long long x = sqrt(n);
    if(x*x==n) d--;
    cout << d;
}