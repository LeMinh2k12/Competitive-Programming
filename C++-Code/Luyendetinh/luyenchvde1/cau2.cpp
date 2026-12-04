#include <bits/stdc++.h>
using namespace std;
vector<int> a(1000006),cnt(100006,0);
int main()
{
    int n,d=0,m=0;
    cin >> n;
    for(int i=1;i<=n;i++) 
    {
        cin >> a[i];
        if(cnt[a[i]] == 0) d++;
        cnt[a[i]]++;
        m = max(m,a[i]);
    }
    cout << d << endl;
    for(int i=0;i<=m;i+=2) 
    {
        while(cnt[i] > 0) 
        {
            cout << i << " ";
            cnt[i]--;
        }
    }
    if(m%2==0) m-=1;
    for(int i=m;i>=1;i-=2) 
    {
        while(cnt[i] > 0) 
        {
            cout << i << " ";
            cnt[i]--;
        }
    }
}