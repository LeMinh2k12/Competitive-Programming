#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n, m;
    long long k;
    cin >> n >> m >> k;
    vector<long long> a(n);
    for(int i=0;i<n;++i) cin >> a[i];
    vector<long long> b(m);
    for(int i=0;i<m;++i) cin >> b[i];
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int i=0,j=0,d=0; 
    while(i < n&&j < m) 
    {
        if(b[j] >= a[i]-k&&b[j] <= a[i]+k) 
        {
            d++;
            i++;
            j++;
        } 
        else if (b[j] < a[i]-k) j++;
        else i++;
    }
    cout << d << "\n";
    return 0;
}