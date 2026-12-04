#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    string n;
    int k,cnt=0,j=9;
    cin >> n >> k;
    vector<bool> a(10,false);
    for(int i=0;i<n.size();i++) a[n[i]-'0'] = true;
    while(true)
    {
        if(a[j]) cnt++;
        if(cnt == k)
        {
            cout << j;
            return 0;
        }
        j--;
    }
}